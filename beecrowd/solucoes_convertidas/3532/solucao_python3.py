# /*input
#
# */
#

import sys

def isVowel(c):
    return c == 'a' or c == 'e' or c == 'i' or c == 'o' or c == 'u'

input = iter(sys.stdin.read().split())
n = int(next(input))
for _ in range(n):
    s = next(input)
    print(s + ("h" if isVowel(s[-1]) else ""))
