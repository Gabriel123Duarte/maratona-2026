'''input

'''

import sys
from array import array

it = iter(map(int, sys.stdin.buffer.read().split()))
c = next(it)
for _ in range(c):
  n, h, f = next(it), next(it), next(it)
  total = [array('i', [0])*n for _ in range(h+1)]
  dp = [0]*n
  best = [0]*(h+1)
  for i in range(n):
    x = next(it)
    for _ in range(x):
      y = next(it)
      total[y][i] += 1

  for height in range(1, h+1):
    for i in range(n):
      stay = dp[i]
      jump = best[height-f] if height >= f else 0

      dp[i] = total[height][i] + (stay if stay > jump else jump)
      if dp[i] > best[height]:
        best[height] = dp[i]
  print(best[h])
