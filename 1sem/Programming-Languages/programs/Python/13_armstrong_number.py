n = int(input("Enter a non-negative integer: "))
if n < 0:
    print("Invalid input")
else:
    digits = str(n)
    total = sum(int(digit) ** len(digits) for digit in digits)
    print("Armstrong number" if total == n else "Not an Armstrong number")
