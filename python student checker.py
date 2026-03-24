def main():
    name = input("Enter student name: ")
    units = int(input("Enter number of registered units: "))

    if units > 7:
        status = "Overload - Approval Required"
    else:
        status = "Registration Accepted"

    print("\n--- Registration Summary ---")
    print(f"Student Name: {name}")
    print(f"Units: {units}")
    print(f"Status: {status}")


if __name__ == "__main__":
    main()