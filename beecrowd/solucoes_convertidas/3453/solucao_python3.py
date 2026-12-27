# /*input
#
# 1010 9
# */
#

n, k = map(int, input().split())

for i in range(2*n, 0, -1):
    c = i*i
    if c == k:
        continue
    if abs(c-k)%(2*n+1) == 0:
        print(c)
        break
