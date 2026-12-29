n = int(input("Enter a non-negative integer: "))
if n < 0:
    print("Invalid input")
else:
    fact = 1
    for i in range(2, n + 1):
        fact *= i
    print("Factorial =", fact)
