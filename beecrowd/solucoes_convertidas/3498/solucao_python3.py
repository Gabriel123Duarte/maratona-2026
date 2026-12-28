# input
# 4 2
# 1 1 1 1
# 6

import sys

def main():
  it = iter(map(int, sys.stdin.buffer.read().split()))
  n, s = next(it), next(it)
  ans = 0
  mp = {}
  for i in range(n):
    x = next(it)
    ans += mp.get(s-x, 0)
    mp[x] = mp.get(x, 0)+1
  print(ans)

main()
