import sys
a = list(map(int, sys.stdin.read().split()))
names = ['huguinho','zezinho','luisinho']
print(names[max(i for i in range(3) if a[i] == sorted(a)[1])])
