"""input

"""

from sys import stdin

it = iter(map(int, stdin.buffer.read().split()))
n, m = next(it), next(it)
v = [0]*(n+1)
v[0] = 0
for i in range(1, n+1):
  v[i] = next(it)
  v[i] += v[i-1]
for _ in range(m):
  l, r = next(it), next(it)
  print(v[r] - v[l-1])
