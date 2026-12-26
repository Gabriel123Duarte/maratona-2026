n = int(input())
print("true" if bin(n & 0xffffffff).count("1") == 1 else "false")
