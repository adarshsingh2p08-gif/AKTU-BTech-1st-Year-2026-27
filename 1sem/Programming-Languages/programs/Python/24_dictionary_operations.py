student = {"name": "Aman", "roll": 101, "marks": 85}
print("Dictionary:", student)
student["marks"] = 90
student["course"] = "CSE"
for key, value in student.items():
    print(f"{key}: {value}")
