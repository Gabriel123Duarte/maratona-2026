# /*input
# 0 4 2
# C
# */
#

a, b, c = map(int, input().split())
ch = input().strip()

t2 = 2*a + 3*b + 5*c

if ch == 'A':
    cost = 2
elif ch == 'B':
    cost = 3
else:
    cost = 5


print(t2//cost if t2 >= 0 else -(-t2//cost))

# b = 3a/2
# a = 2b/3

# c = 5a/2
# a = 2c/5
# 3a = 2b
# a = 2b/3
# b = 3a/2

# 2c = 5a
