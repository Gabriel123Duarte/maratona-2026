# input
# 4
# 90 75 80 85
# 
# 
# output
# 170

import sys

def main():
  n, *v = map(int, sys.stdin.read().split())
  v.sort()

  ans = 0
  for i in range(0, n, 2):
    ans += v[i+1]
    
  print(ans)

main()
