import sys
a = list(map(int, sys.stdin.read().split()))
n = a[0]
sys.stdout.write(''.join('resposta {}: {}\n'.format(i+1, a[i+1]) for i in range(n)))
