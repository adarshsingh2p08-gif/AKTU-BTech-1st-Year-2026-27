a, b, c = map(float, input("Enter three numbers: ").split())
if a == b == c:
    print("All numbers are equal")
else:
    print("Greatest =", max(a, b, c))
