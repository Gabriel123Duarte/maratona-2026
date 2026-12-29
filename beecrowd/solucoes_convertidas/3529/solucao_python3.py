'''input

'''

import sys

it = iter(map(int, sys.stdin.buffer.read().split()))
n, m = next(it), next(it)
if not n or not m:
  print()
  print(0)
  sys.exit(0)
a, b = set(), set()
for _ in range(n):
  x = next(it)
  a.add(x)

for _ in range(m):
  x = next(it)
  if x in a:
    b.add(x)
  a.add(x)
print(*sorted(a))
print(len(b))
