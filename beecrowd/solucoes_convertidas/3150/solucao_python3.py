'''input 
4 6

0 1

1 2

1 2

1 3

1 3

1 3
'''

import sys

deg = [0]*1010

it = iter(map(int, sys.stdin.buffer.read().split()))
n, m = next(it), next(it)
for _ in range(m):
  a, b = next(it), next(it)
  deg[a] += 1
  deg[b] += 1

odds = 0
for i in range(n):
  odds += deg[i]&1

if not odds:
  print("Rambo esta salvo")
else:
  print("Rambo esta perdido")
