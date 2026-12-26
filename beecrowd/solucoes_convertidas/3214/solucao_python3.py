import sys
e,f,c = map(int, sys.stdin.read().split())
e += f
ans = 0
while e >= c:
    drink = e // c
    e = e % c + drink
    ans += drink
print(ans)
