import sys
a,b = map(int, sys.stdin.read().split())
y = (b-2*a)//2
x = a-y
print(y)
print(x)
