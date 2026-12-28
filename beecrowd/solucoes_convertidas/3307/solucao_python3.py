# input 
# 
# 3
# 
# 3629
# 
# 1519
# 
# 2122

from math import sqrt
import sys

def main():
	it = iter(map(int, sys.stdin.read().split()))
	n = next(it)
	for _ in range(n):
		a = next(it)

		r = sqrt(a/(4*3.14))
		if r < 12:
			print(f"vermelho = R$ {0.09*a:.2f}")
		elif r <= 15:
			print(f"azul = R$ {0.07*a:.2f}")
		else:
			print(f"amarelo = R$ {0.05*a:.2f}")

main()
# A = 4 * pi * r * r
# r*r = 4*pi/A
#
