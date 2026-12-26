"""input

"""

from sys import stdin

it = iter(map(int, stdin.read().split()))
h, m = next(it), next(it)
fumo = False
for i in range(3):
  x, y = next(it), next(it)
  if x < h: continue
  if x < 7: continue
  if x == 7 and not y: continue
  if x == h: fumo |= y >= m
  else: fumo = True
print("FUMO" if fumo else "LIVRE")
