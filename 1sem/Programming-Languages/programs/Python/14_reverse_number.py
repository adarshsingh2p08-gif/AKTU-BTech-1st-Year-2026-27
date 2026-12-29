n = input("Enter an integer: ").strip()
if n.startswith("-"):
    print("Reverse =", -int(n[:0:-1]))
else:
    print("Reverse =", int(n[::-1]))
