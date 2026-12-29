n = int(input("Enter an integer: "))
print("Even" if n % 2 == 0 else "Odd")
year = int(input("Enter a year: "))
leap = year % 400 == 0 or (year % 4 == 0 and year % 100 != 0)
print("Leap year" if leap else "Not a leap year")
for i in range(1, 11):
    print(f"{n} x {i} = {n * i}")
