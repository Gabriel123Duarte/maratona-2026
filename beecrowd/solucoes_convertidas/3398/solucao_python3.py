"""input 
2.34
100
"""

import sys

a, b = sys.stdin.read().split()
a = float(a)
b = int(b)
print(f"{a*b:.2f}")
