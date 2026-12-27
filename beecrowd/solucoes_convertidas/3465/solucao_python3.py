import sys
from math import sqrt

a, b, c = map(int, sys.stdin.read().split())
p = (a+b+c)/2.0
area = sqrt(p*(p-a)*(p-b)*(p-c))
print(f"{area:.3f} m2")
