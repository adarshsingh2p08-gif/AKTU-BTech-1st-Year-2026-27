items = input("Enter items separated by spaces: ").split()
unique_items = list(dict.fromkeys(items))
print("Without duplicates:", unique_items)
