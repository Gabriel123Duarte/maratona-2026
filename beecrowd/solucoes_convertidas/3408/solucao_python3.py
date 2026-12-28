# input 
# 3
# A1
# 2B
# 1A3B

import sys

def main():
	it = iter(sys.stdin.read().split())
	t = int(next(it))
	sum = 0
	for _ in range(t):
		s = next(it)
		aux = 0
		for c in s:
			if '0' <= c <= '9':
				aux = aux*10 + int(c)
		sum += aux
	print(sum)

main()
