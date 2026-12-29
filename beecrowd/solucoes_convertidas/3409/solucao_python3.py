'''input 
7 60
30 15
10 12
12 18
12 10
15 8
18 19
22 23
'''

import sys

it = iter(map(int, sys.stdin.buffer.read().split()))
n, c = next(it), next(it)
dp = [0]*(c+1)
for i in range(1, n+1):
  p, w = next(it), next(it)
  for j in range(c, max(w, 1)-1, -1):
    dp[j] = max(dp[j], p + dp[j-w])

print(dp[c])
