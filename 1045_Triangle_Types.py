a, b, c = map(float, input().split())

# Arrange sides in decreasing order
sides = sorted([a, b, c], reverse=True)

a, b, c = sides

if a >= b + c:
    print("NAO FORMA TRIANGULO")
else:
    if a * a == b * b + c * c:
        print("TRIANGULO RETANGULO")

    if a * a > b * b + c * c:
        print("TRIANGULO OBTUSANGULO")

    if a * a < b * b + c * c:
        print("TRIANGULO ACUTANGULO")

    if a == b == c:
        print("TRIANGULO EQUILATERO")

    elif a == b or b == c or a == c:
        print("TRIANGULO ISOSCELES")
