"""input 
5
"""

n = int(input())
ans = 0
i = 5
while i <= n:
    ans += n//i
    i *= 5
print(ans)
