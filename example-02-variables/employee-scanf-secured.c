
#include <stdio.h>

int main() {

    int employeeId;
    int employeeAge;
    double employeeSalary;
    char employeeGrade;
    char employeeName[100];

    printf("Enter Employee ID: ");

    if (scanf("%d", &employeeId) != 1) {
        printf("Invalid Employee ID!\n");
        return 1;
    }

    printf("Enter Employee Age: ");

    if (scanf("%d", &employeeAge) != 1) {
        printf("Invalid Employee Age!\n");
        return 1;
    }

    printf("Enter Employee Salary: ");

    if (scanf("%lf", &employeeSalary) != 1) {
        printf("Invalid Employee Salary!\n");
        return 1;
    }

    printf("Enter Employee Grade: ");

    if (scanf(" %c", &employeeGrade) != 1) {
        printf("Invalid Employee Grade!\n");
        return 1;
    }

    // Clear remaining characters in input line
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }

    printf("Enter Employee Name: ");

    if (fgets(employeeName, sizeof(employeeName), stdin) == NULL) {
        printf("Invalid Employee Name!\n");
        return 1;
    }

    printf("\n========== EMPLOYEE DETAILS ==========\n");

    printf("Employee ID     : %d\n", employeeId);
    printf("Employee Name   : %s", employeeName);
    printf("Employee Age    : %d\n", employeeAge);
    printf("Employee Salary : %.2f\n", employeeSalary);
    printf("Employee Grade  : %c\n", employeeGrade);

    return 0;
}
