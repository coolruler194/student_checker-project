#include <stdio.h>

int main() {
    char name[100];
    int units;
    char status[50];

    printf("Enter student name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter number of registered units: ");
    scanf("%d", &units);

    if (units > 7) {
        sprintf(status, "Overload - Approval Required");
    } else {
        sprintf(status, "Registration Accepted");
    }

    printf("\n--- Registration Summary ---\n");
    printf("Student Name: %s", name);
    printf("Units: %d\n", units);
    printf("Status: %s\n", status);

    return 0;
}