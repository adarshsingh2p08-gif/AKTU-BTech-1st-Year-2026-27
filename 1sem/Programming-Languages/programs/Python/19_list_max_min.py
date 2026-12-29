numbers = list(map(float, input("Enter numbers separated by spaces: ").split()))
if numbers:
    print("Maximum =", max(numbers))
    print("Minimum =", min(numbers))
else:
    print("List is empty")
