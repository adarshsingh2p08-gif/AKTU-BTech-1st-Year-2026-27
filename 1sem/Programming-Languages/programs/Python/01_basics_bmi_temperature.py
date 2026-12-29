print("Hello, World!")
name = input("Enter your name: ")
print("Hello,", name)

celsius = float(input("Temperature in Celsius: "))
print("Fahrenheit:", (celsius * 9 / 5) + 32)

weight = float(input("Weight in kg: "))
height = float(input("Height in metres: "))
if height > 0:
    print("BMI:", round(weight / (height * height), 2))
else:
    print("Height must be positive.")
