numbers = list(map(int, input("Enter integers separated by spaces: ").split()))
print("Ascending:", sorted(numbers))
print("Descending:", sorted(numbers, reverse=True))
