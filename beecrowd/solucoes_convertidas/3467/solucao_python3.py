import sys

for a in sys.stdin.read().split():
    if a == "xxL":
        print("Esse eh o meu lugar")
    else:
        print("Oi, Leonard")
