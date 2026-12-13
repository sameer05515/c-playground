
#include <stdio.h>

int main() {

    int employeeId;
    int employeeAge;
    double employeeSalary;
    char employeeGrade;
    char employeeName[100];

    // Take employee input
    printf("Enter Employee ID: ");
    scanf("%d", &employeeId);

    printf("Enter Employee Age: ");
    scanf("%d", &employeeAge);

    printf("Enter Employee Salary: ");
    scanf("%lf", &employeeSalary);

    printf("Enter Employee Grade: ");
    scanf(" %c", &employeeGrade);

    // Consume newline left by scanf
    getchar();

    printf("Enter Employee Name: ");
    fgets(employeeName, sizeof(employeeName), stdin);

    // Print employee details
    printf("\n================================\n");
    printf("       EMPLOYEE DETAILS\n");
    printf("================================\n");

    printf("Employee ID     : %d\n", employeeId);
    printf("Employee Name   : %s", employeeName);
    printf("Employee Age    : %d\n", employeeAge);
    printf("Employee Salary : %.2f\n", employeeSalary);
    printf("Employee Grade  : %c\n", employeeGrade);

    printf("================================\n");

    return 0;
}
