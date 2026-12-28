# input 
# 1
# 6
# 400 100 200 350 300 250

import sys

def main():
	it = iter(map(int, sys.stdin.read().split()))
	t = next(it)
	for _ in range(t):
		n = next(it)
		v = [next(it) for i in range(n)]
		v.sort(reverse=True)
		ans = 0
		for i in range(0, n-2, 3):
			ans += min(v[i], min(v[i+1], v[i+2]))
		
		print(ans)

main()
