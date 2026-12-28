# input
# 5 10
# 1 2 3 4 5
# 
# 
# output
# 4

import sys

def main():
  it = iter(map(int, sys.stdin.buffer.read().split()))
  n, t = next(it), next(it)
  v = list(it)

  ans, l = 0, 0
  sum = 0

  

  for i in range(n):
      sum += v[i]

      while sum > t:
          sum -= v[l]
          l += 1

      ans = max(ans, i - l + 1)

  print(ans)

main()
