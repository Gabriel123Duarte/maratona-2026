import sys

d = iter(map(int, sys.stdin.read().split()))
n = next(d)
v = list(d)
v.sort()
if n % 2 == 0:
    print((v[n // 2] + v[n // 2 - 1]) // 2)
else:
    print(v[n // 2])
