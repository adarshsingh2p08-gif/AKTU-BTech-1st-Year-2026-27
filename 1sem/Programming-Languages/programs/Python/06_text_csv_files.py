import csv

with open("students.txt", "w", encoding="utf-8") as file:
    file.write("Aman 85\nRiya 92\n")

with open("students.txt", "r", encoding="utf-8") as file:
    print(file.read())

rows = [["Name", "Marks"], ["Aman", 85], ["Riya", 92]]
with open("students.csv", "w", newline="", encoding="utf-8") as file:
    csv.writer(file).writerows(rows)

with open("students.csv", "r", newline="", encoding="utf-8") as file:
    for row in csv.reader(file):
        print(row)
