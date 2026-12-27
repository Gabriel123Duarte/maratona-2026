"""input 
336
"""

n = int(input())
while n > 9:
    print(n)
    n = n//10*3 + n%10
print(n)
