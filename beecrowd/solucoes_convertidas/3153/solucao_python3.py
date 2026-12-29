'''input 
4
add quiboaquinaehtop
add quiboaquinacura
find quiboa
find terraplana
'''

import sys
from array import array

maxn = 1000010
trie = {}
words = array('i', [0])*maxn
cnt = 1

def add(s):
  global cnt
  root = 1
  for c in s:
    key = root*26+c-97
    v = trie.get(key, 0)
    if not v:
      cnt += 1
      v = cnt
      trie[key] = v
    root = v
    words[root] += 1


def find(s):
  root = 1
  for c in s:
    root = trie.get(root*26+c-97, 0)
    if not root:
      return 0
  return words[root]


it = iter(sys.stdin.buffer.read().split())
n = int(next(it))
for _ in range(n):
  a, b = next(it), next(it)
  if a == b"add": add(b)
  else: print(find(b))
