import sys

maxn = 50
fib = [0]*maxn
def gcd(a, b):
    return a if not b else gcd(b, a % b)

def check(val):
    for i in range(maxn):
        if fib[i] == val:
            return True
    return False

n, m = map(int, sys.stdin.read().split())

print(gcd(n,m))
