import sys
a = sys.stdin.read().split()
n = int(a[0])
print(sum('CD' not in s for s in a[1:1+n]))
