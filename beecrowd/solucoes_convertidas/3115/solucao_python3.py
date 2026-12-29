'''input 
5
3 5 3
2 4 1
3 2 4
1 4 1
'''

import sys

inf = 1<<30

def dfs(u, p, best):
  st = [(u, p, best)]
  while st:
    u, p, best = st.pop()
    resp[u] = best
    for v in g[u]:
      if v[0] == p: continue
      st.append((v[0], u, min(best, v[1])))

it = iter(map(int, sys.stdin.buffer.read().split()))
n = next(it)
g = [[] for _ in range(n)]
resp = [0]*n
for i in range(n-1):
  a, b, c = next(it), next(it), next(it)
  a -= 1
  b -= 1
  g[a].append((b, c))
  g[b].append((a, c))

dfs(n-1, -1, inf)
print(*resp[:n-1])
