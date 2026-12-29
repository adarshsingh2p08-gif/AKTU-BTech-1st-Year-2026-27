def introduce(name, course="B.Tech CSE"):
    print(f"{name} is studying {course}.")

introduce(input("Enter name: "))
introduce(input("Enter name: "), input("Enter course: "))
