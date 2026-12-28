import sys

maxn = 100010
p = [0]*maxn
sz = 0

def find(i):
  r = i
  while p[r] != r:
    r = p[r]
  while p[i] != i:
    j = p[i]
    p[i] = r
    i = j
  return r

def merge(i, j):
  global sz
  pi = find(i)
  pj = find(j)
  if pi == pj:
    return

  
  p[pi] = pj
  sz -= 1

def main():
  global sz
  it = iter(map(int, sys.stdin.buffer.read().split()))
  n, m = next(it), next(it)
  for i in range(n):
    p[i] = i
  sz = n
  for _ in range(m):
    u, v = next(it), next(it)
    merge(u-1, v-1)
  print(sz)

main()
