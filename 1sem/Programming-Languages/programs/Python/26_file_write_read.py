text = input("Enter text to save: ")
with open("sample.txt", "w", encoding="utf-8") as file:
    file.write(text)
with open("sample.txt", "r", encoding="utf-8") as file:
    print("File content:", file.read())
