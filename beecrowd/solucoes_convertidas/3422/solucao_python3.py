"""input
5
30 1T
48 1T
20 2T
45 2T
50 2T
"""

n = int(input())
for _ in range(n):
    o, t = input().split()
    o, t = int(o), int(t[:-1])
    ans = o + (45 if t == 2 else 0) - max(0, o-45)
    print(ans, end="")
    if o > 45:
        print(f"+{o-45}", end="")
    print()
