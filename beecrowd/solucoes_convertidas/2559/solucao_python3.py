"""input
5
2 13 5 13 7
5
1 1 3
2 4 5 13 6
3 2 4
1 2 0
3 1 5
"""

import sys

B = 512
LOG = 9
D = 32
LD = 5

# N <= 200000 e a[i] <= 1000: a soma total cabe em 28 bits.
W = 28
MASK = (1 << W)-1

popcount = getattr(int, 'bit_count', None)
if popcount is None:
    def popcount(s):
        return bin(s).count('1')

def main():
    data = iter(map(int, sys.stdin.buffer.read().split()))
    read = data.__next__
    out = []

    for n in data:
        k = (n+B-1) >> LOG
        a = [0] * (k*B)
        small = [0] * ((k*B) >> LD)
        m7 = [0] * k
        m13 = [0] * k

        prefix = [(1 << (W*i))-1 for i in range(k+1)]
        ones = prefix[k]//MASK
        rep = [ones*v for v in range(1001)]

        # Um campo de W bits por bloco.
        soma = cnt7 = cnt13 = 0
        lazy7 = rep[7]
        lazy13 = rep[13]
        f77 = f1313 = prefix[k]
        f713 = f137 = 0

        for b in range(k):
            s = c7 = c13 = 0
            l = b << LOG
            for i in range(l, min(l+B,n)):
                v = read()
                s += v

                if v == 7:
                    m7[b] |= 1 << (i-l)
                    c7 += 1
                elif v == 13:
                    m13[b] |= 1 << (i-l)
                    c13 += 1
                else:
                    a[i] = v
                    small[i >> LD] += v

            shift = W*b
            soma |= s << shift
            cnt7 |= c7 << shift
            cnt13 |= c13 << shift

        def set_values(s, l, v):
            if v:
                while s:
                    bit = s & -s
                    i = l+bit.bit_length()-1
                    a[i] = v
                    small[i >> LD] += v
                    s ^= bit

        # Materializa somente o bloco que sera acessado parcialmente.
        def materialize(b):
            nonlocal lazy7, lazy13, f77, f713, f137, f1313

            shift = W*b
            v7 = (lazy7 >> shift) & MASK
            v13 = (lazy13 >> shift) & MASK

            if v7 == 7 and v13 == 13:
                return

            l = b << LOG
            s7, s13 = m7[b], m13[b]

            m7[b] = (s7 if v7 == 7 else 0) | (s13 if v13 == 7 else 0)
            m13[b] = (s7 if v7 == 13 else 0) | (s13 if v13 == 13 else 0)

            if v7 != 7 and v7 != 13:
                set_values(s7, l, v7)
            if v13 != 7 and v13 != 13:
                set_values(s13, l, v13)

            lazy7 ^= (v7 ^ 7) << shift
            lazy13 ^= (v13 ^ 13) << shift

            mask = MASK << shift
            f77 |= mask
            f1313 |= mask
            f713 &= ~mask
            f137 &= ~mask

        # Operacao 1: atualizacao pontual.
        def update(x, v):
            nonlocal soma, cnt7, cnt13

            b = x >> LOG
            shift = W*b
            materialize(b)

            bit = 1 << (x & (B-1))

            if m7[b] & bit:
                old = 7
                m7[b] ^= bit
                cnt7 -= 1 << shift
            elif m13[b] & bit:
                old = 13
                m13[b] ^= bit
                cnt13 -= 1 << shift
            else:
                old = a[x]

            soma += (v-old) << shift
            small[x >> LD] -= a[x]

            if v == 7:
                m7[b] |= bit
                cnt7 += 1 << shift
                a[x] = 0
            elif v == 13:
                m13[b] |= bit
                cnt13 += 1 << shift
                a[x] = 0
            else:
                a[x] = v
                small[x >> LD] += v

        def update_leaf(b, x, y, z, v):
            nonlocal soma, cnt7, cnt13

            materialize(b)
            shift = W*b
            mask = ((1 << (y-x))-1) << x

            if z == 7:
                s = m7[b] & mask
                m7[b] ^= s
                c = popcount(s) << shift
                cnt7 -= c
            else:
                s = m13[b] & mask
                m13[b] ^= s
                c = popcount(s) << shift
                cnt13 -= c

            if s:
                soma += c*(v-z)

                if v == 7:
                    m7[b] |= s
                    cnt7 += c
                elif v == 13:
                    m13[b] |= s
                    cnt13 += c
                else:
                    set_values(s, b << LOG, v)

        # Aplica a transformacao em todos os blocos completos ao mesmo tempo.
        def apply(l, r, z, v):
            nonlocal soma, cnt7, cnt13, lazy7, lazy13, f77, f713, f137, f1313

            mask = prefix[r] ^ prefix[l]

            if z == 7:
                c = cnt7 & mask
                if not c:
                    return
                cnt7 ^= c
            else:
                c = cnt13 & mask
                if not c:
                    return
                cnt13 ^= c

            soma += c*(v-z)

            if v == 7:
                cnt7 += c
            elif v == 13:
                cnt13 += c

            # Mascaras dos campos cujo lazy atualmente vale 7 ou 13.
            if z == 7:
                s7 = f77 & mask
                s13 = f137 & mask
                f77 ^= s7
                f137 ^= s13
                if v == 13:
                    f713 |= s7
                    f1313 |= s13
            else:
                s7 = f713 & mask
                s13 = f1313 & mask
                f713 ^= s7
                f1313 ^= s13
                if v == 7:
                    f77 |= s7
                    f137 |= s13

            vv = rep[v]
            if s7:
                lazy7 ^= (lazy7 ^ vv) & s7
            if s13:
                lazy13 ^= (lazy13 ^ vv) & s13

        # Operacao 2: substituicao em intervalo [x,y).
        def update2(x, y, z, v):
            l = x >> LOG
            r = (y-1) >> LOG
            lo = x & (B-1)
            hi = y & (B-1)

            if l == r and (lo or hi):
                update_leaf(l, lo, hi or B, z, v)
                return

            if lo:
                update_leaf(l, lo, B, z, v)
                l += 1
            if hi:
                update_leaf(r, 0, hi, z, v)
                r -= 1

            if l <= r:
                apply(l, r+1, z, v)

        def query_leaf(b, x, y):
            l = b << LOG
            shift = W*b
            v7 = (lazy7 >> shift) & MASK
            v13 = (lazy13 >> shift) & MASK
            mask = ((1 << (y-x))-1) << x

            x += l
            y += l
            L = (x+D-1) >> LD
            R = y >> LD
            if L >= R:
                ans = sum(a[x:y])
            else:
                ans = sum(a[x:L << LD]) + sum(small[L:R]) + sum(a[R << LD:y])

            return ans + v7*popcount(m7[b] & mask) + v13*popcount(m13[b] & mask)

        # Operacao 3: consulta de soma em [x,y).
        def query(x, y):
            l = x >> LOG
            r = (y-1) >> LOG
            lo = x & (B-1)
            hi = y & (B-1)

            if l == r and (lo or hi):
                return query_leaf(l, lo, hi or B)

            ans = 0

            if lo:
                ans += query_leaf(l, lo, B)
                l += 1
            if hi:
                ans += query_leaf(r, 0, hi)
                r -= 1

            # 2^W = 1 modulo (2^W-1), logo o resto e a soma dos campos.
            if l <= r:
                ans += (soma & (prefix[r+1] ^ prefix[l])) % MASK

            return ans

        q = read()

        for _ in range(q):
            tp = read()

            if tp == 1:
                x, v = read()-1, read()
                update(x, v)
            elif tp == 2:
                x, y, z, v = read()-1, read(), read(), read()

                if z != v:
                    update2(x, k*B if y == n else y, z, v)
            else:
                x, y = read()-1, read()
                out.append(str(query(x, k*B if y == n else y)))

    if out:
        sys.stdout.write('\n'.join(out) + '\n')

main()
