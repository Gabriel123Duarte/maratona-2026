import sys
a = list(map(int, sys.stdin.read().split()))
n = a[0]
p = [a[1+3*i:4+3*i] for i in range(n)]
out = []
for i, (x,y,z) in enumerate(p):
    best = 2501
    for j, (u,v,w) in enumerate(p):
        if i != j:
            d = (x-u)**2 + (y-v)**2 + (z-w)**2
            best = min(best, d)
    out.append('A' if best <= 400 else 'M' if best <= 2500 else 'B')
sys.stdout.write('\n'.join(out) + ('\n' if out else ''))
