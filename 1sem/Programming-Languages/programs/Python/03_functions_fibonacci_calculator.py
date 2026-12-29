def fibonacci(n):
    a, b = 0, 1
    for _ in range(n):
        print(a, end=" ")
        a, b = b, a + b
    print()

def calculate(a, b, operator="+"):
    if operator == "+": return a + b
    if operator == "-": return a - b
    if operator == "*": return a * b
    if operator == "/" and b != 0: return a / b
    return "Invalid operation"

count = int(input("Fibonacci terms: "))
fibonacci(count)
x = float(input("First number: "))
y = float(input("Second number: "))
op = input("Operator (+, -, *, /): ")
print("Result:", calculate(x, y, op))
