import sys

a, b, c = map(float, sys.stdin.read().split())
# cout << fixed << setprecision(6) << x << endl;
# cout << fixed << setprecision(6) << y << endl;
ans = (a*b*c) / (a*b + a*c + b*c)
print(f"{ans:.3f}")
