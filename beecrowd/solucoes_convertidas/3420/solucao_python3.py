'''input
6
10
15
1234567890
1000000000000
1000000000000000
1000000000000000000
'''

def f(n):
  return n//2 * (n+1) if n%2==0 else n * ((n+1)//2)

n = int(input())
while n:
  n -= 1
  c = int(input())
  l, r = 1, 816496581 # ans for 10^18
  ans = 0
  while l <= r:
    mid = (l+r)//2
    val = f(mid)*2 + f(mid-1)
    
    if val < c:
      ans = mid
      l = mid+1
    elif val > c:
      r = mid-1
    else:
      ans = mid
      break
  print(ans)
