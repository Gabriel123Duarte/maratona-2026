"""input

"""

from sys import stdin

s, p, n = map(int, stdin.read().split())
s -= p*n
print("SIM" if s >= p else "NAO")
