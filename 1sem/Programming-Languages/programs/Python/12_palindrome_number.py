n = input("Enter a non-negative integer: ")
if n.isdigit():
    print("Palindrome" if n == n[::-1] else "Not a palindrome")
else:
    print("Invalid input")
