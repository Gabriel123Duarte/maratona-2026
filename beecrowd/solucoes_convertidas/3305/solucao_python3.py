# input 
# 4
# 
# 1 1
# 
# 2 2
# 
# 3 3
# 
# 4 4

import sys

def main():
	it = iter(map(int, sys.stdin.buffer.read().split()))
	n = next(it)
	bispos = []
	diag1, diag2 = {}, {}
	for i in range(n):
		x, y = next(it), next(it)
		bispos.append((x, y))
		diag1[x-y] = diag1.get(x-y, 0)+1
		diag2[x+y] = diag2.get(x+y, 0)+1
	ans = 0
	for x, y in bispos:
		if diag1[x-y] == 1 and diag2[x+y] == 1:
			ans += 1
	print(ans)

main()
