import sys
data = list(map(int, sys.stdin.read().split()))
n = data[0]
queries = [(data[2*i+1],data[2*i+2]) for i in range(n)]
if queries:
    m = max(b for a,b in queries)
    # Crivo de Eratostenes. Prefixos apenas nos extremos consultados.
    sieve = bytearray(b'\x01') * (m+1)
    sieve[0] = 0
    if m >= 1:
        sieve[1] = 0
    i = 2
    while i*i <= m:
        if sieve[i]:
            start = i*i
            sieve[start:m+1:i] = bytearray((m-start)//i+1)
        i += 1
    ends = sorted(set([b for a,b in queries] + [a-1 for a,b in queries if a>0]))
    pref = {}
    last = 0
    total = 0
    for end in ends:
        total += sieve.count(b'\x01', last, end+1)
        pref[end] = total
        last = end+1
    sys.stdout.write(''.join(str(pref[b] - (pref[a-1] if a>0 else 0))+'\n' for a,b in queries))
