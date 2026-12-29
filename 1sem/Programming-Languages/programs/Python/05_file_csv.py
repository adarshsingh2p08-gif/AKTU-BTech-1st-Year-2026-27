import csv

with open("notes.txt", "w", encoding="utf-8") as f:
    f.write("Python file handling\n")
with open("notes.txt", encoding="utf-8") as f:
    print(f.read())

rows = [["Name", "Marks"], ["Aman", 85], ["Riya", 92]]
with open("marks.csv", "w", newline="", encoding="utf-8") as f:
    csv.writer(f).writerows(rows)
with open("marks.csv", newline="", encoding="utf-8") as f:
    for row in csv.reader(f):
        print(row)
