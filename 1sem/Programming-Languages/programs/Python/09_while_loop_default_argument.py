def greet(name, message="Welcome"):
    return f"{message}, {name}!"

count = int(input("Enter a positive number: "))
i = 1
while i <= count:
    print(i)
    i += 1

name = input("Enter your name: ")
print(greet(name))
print(greet(name, "Good luck"))
