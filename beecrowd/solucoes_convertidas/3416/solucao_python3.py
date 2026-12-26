"""input
15 3 250
"""

from math import ceil
from sys import stdin

n, l, d = map(int, stdin.read().split())
print(ceil((n*d)/(l*1000.0))*l)
