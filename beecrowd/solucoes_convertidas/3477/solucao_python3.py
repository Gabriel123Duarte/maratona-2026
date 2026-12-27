a, b, c = map(int, input().split())
if a + b <= c or a + c <= b or b + c <= a or a*a != b*b + c*c:
    print("Nao eh retangulo!")
else:
    print("AREA = %.0f" % (3 * c * c / 8.0 + b*c/2.0))
