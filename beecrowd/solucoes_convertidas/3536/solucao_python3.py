"""input

"""

from sys import stdin

it = iter(stdin.read().split())
n = int(next(it))
mp = {"arco": 0, "escudo": 0, "espada": 0, "pocao": 0}
for _ in range(n):
  s = next(it)
  mp[s] = mp.get(s, 0)+1
for m in sorted(mp):
  print(m, mp[m])
