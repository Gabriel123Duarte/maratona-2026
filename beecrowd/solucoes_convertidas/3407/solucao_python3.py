"""input 
12 6
0 1 0 1 0 1 0 1 0 1 0 0
1 0 1 0 1 0 1 0 1 0 1 0  
"""

import sys

d = iter(map(int, sys.stdin.read().split()))
n, k = next(d), next(d)
v = [0, 0]
for i in range(2):
    for j in range(n):
        x = next(d)
        v[i] += x
if v[0] == k:
    print("Tudo certo.")
elif v[0] != k and v[1] == k:
    print("Pegou de Samuel.")
else:
    print("Pegou de um estranho.")
