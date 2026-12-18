# Student Management System

students = {}

def add_student():
    name = input("Enter student name: ")

    marks = []
    for i in range(1, 4):
        mark = float(input(f"Enter subject {i} marks: "))
        marks.append(mark)

    total = sum(marks)
    percentage = total / 3

    if percentage >= 90:
        grade = "A"
    elif percentage >= 75:
        grade = "B"
    elif percentage >= 60:
        grade = "C"
    elif percentage >= 40:
        grade = "D"
    else:
        grade = "Fail"

    students[name] = {
        "Marks": marks,
        "Total": total,
        "Percentage": percentage,
        "Grade": grade
    }

    print("Student added successfully!")

def display_students():
    if not students:
        print("No student records found.")
        return

    for name, details in students.items():
        print("\nStudent Name:", name)
        print("Marks:", details["Marks"])
        print("Total:", details["Total"])
        print("Percentage:", details["Percentage"])
        print("Grade:", details["Grade"])


while True:
    print("\n--- Student Management System ---")
    print("1. Add Student")
    print("2. Display Students")
    print("3. Exit")

    choice = input("Enter your choice: ")

    if choice == "1":
        add_student()
    elif choice == "2":
        display_students()
    elif choice == "3":
        print("Thank you!")
        break
    else:
        print("Invalid choice!")