# /*input
# 4
# */
#

modn = 1000000007

n = int(input())
v = [0]*3
v[0] = 1
v[1] = 0
for i in range(2, n+1):
    v[i%3] = (i-1)*(v[(i-1)%3]+v[(i-2)%3])
    v[i%3] %= modn

print(v[n%3])
