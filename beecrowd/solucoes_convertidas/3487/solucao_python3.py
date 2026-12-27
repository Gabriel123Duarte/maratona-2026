# /*input
# axxxxyyyyb
# xy
# */
#

import sys

a, b = sys.stdin.read().split()
while True:
    it = a.find(b)
    if it == -1:
        break
    a = a[:it] + a[it + len(b):]
print(a if len(a) else "null value")
