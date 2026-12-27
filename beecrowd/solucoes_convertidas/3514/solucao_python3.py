# /*input
# 4 2 5
# */
#
# /*output
# 1584
# */
#

modn = 1000000007

a, b, c = map(int, input().split())
dp = [0]*3
dp[0] = 1
dp[1] = a
dp[2] = a*a + b
for i in range(3, c+1):
    dp[i%3] = (dp[(i-1)%3] * a)%modn
    dp[i%3] = (dp[i%3] + (dp[(i-2)%3] * b)%modn) %modn
print(dp[c%3])
