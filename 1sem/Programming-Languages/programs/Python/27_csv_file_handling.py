import csv

rows = [["Name", "Marks"], ["Aman", 85], ["Riya", 92]]
with open("students.csv", "w", newline="", encoding="utf-8") as file:
    csv.writer(file).writerows(rows)
with open("students.csv", newline="", encoding="utf-8") as file:
    for row in csv.reader(file):
        print(row)
