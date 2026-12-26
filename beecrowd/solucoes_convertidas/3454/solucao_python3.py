"""input 
XOX
"""

s = input().strip()
if s == "XXO" or s == "OXX": print("Alice")
elif s == "XOX": print("*")
else: print("?")
