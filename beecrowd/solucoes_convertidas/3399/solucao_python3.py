"""input 
1 2 3 10000
"""

import sys

a, b, c, n = map(int, sys.stdin.read().split())
diff = b-a
multi = (abs(c-b)//abs(diff)) * (-1 if (c-b)*diff < 0 else 1)
n -= 1
print(a + diff*multi*n)
