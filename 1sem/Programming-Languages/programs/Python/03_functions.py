def factorial(n):
    return 1 if n <= 1 else n * factorial(n - 1)

def greet(name, message="Welcome"):
    return f"{message}, {name}!"

n = int(input("Enter a non-negative integer: "))
print("Factorial:", factorial(n) if n >= 0 else "Invalid input")
print(greet("Student"))
