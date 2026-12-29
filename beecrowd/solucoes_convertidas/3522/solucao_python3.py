'''input

'''

import sys

it = iter(map(int, sys.stdin.buffer.read().split()))
n, k = next(it), next(it)
mp = {(0, 0): 1}

prefix = 0
ans = 0
sum = 0
for i in range(n):
  x = next(it)
  prefix = (prefix + x%k + k)%k
  sum += 1 if x&1 else -1
  key = (prefix, sum)
  cnt = mp.get(key, 0)
  ans += cnt
  mp[key] = cnt+1

print(ans)

# 2 1 2 1
# 2 3 5 6
# 2 0 2
