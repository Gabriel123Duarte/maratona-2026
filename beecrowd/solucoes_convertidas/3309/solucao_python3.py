'''input 
3

2 3 5
'''

import sys

def isHappy(n):
  if n == 1:
    return True
  aux = n
  mp = {n}
  while True:
    sum = 0
    aux = abs(aux)
    while aux:
      sum += (aux%10)*(aux%10)
      aux //= 10
    aux = sum
    if aux in mp:
      break
    mp.add(aux)
    # cout << aux << " " << n << endl;
    if aux == 1 or aux == n:
      break
  return aux == 1

it = iter(map(int, sys.stdin.buffer.read().split()))
ans = 0
n = next(it)
for _ in range(n):
  x = next(it)
  ans += isHappy(x)
print(ans)
