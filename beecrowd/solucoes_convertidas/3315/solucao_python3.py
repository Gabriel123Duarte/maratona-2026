# input 
# 24 23 14 15 28 29 54
# 
# 74 15 63 87 95 12 11
# 
# 17 18 15 20 67 36 24
# 
# 14 12 15 87 36 25 47

import sys

def main():
	it = iter(map(int, sys.stdin.read().split()))
	sum = 0
	ans = 0
	for i in range(4):
		sum = 0
		for j in range(7):
			x = next(it)
			sum += x
		ans = max(ans, sum)
	resp = ans
	bin = ""
	while ans:
		bin = ("1" if ans&1 else "0") + bin
		ans >>= 1
	print(f"{resp} = {bin}")

main()
