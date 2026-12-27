# /*input
# {{}()[]]
# */
# /*output
# 2
# */
#

s = input()

p = c = ch = 0
ans = 0

for x in s:
    if x == '(':
        p += 1
    elif x == '[':
        c += 1
    elif x == '{':
        ch += 1

    elif x == ')':
        if p > 0:
            p -= 1
        else:
            ans += 1
    elif x == ']':
        if c > 0:
            c -= 1
        else:
            ans += 1
    elif x == '}':
        if ch > 0:
            ch -= 1
        else:
            ans += 1

ans += p + c + ch

print(ans)
