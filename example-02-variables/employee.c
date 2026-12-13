
#include <stdio.h>

int main() {

    // 1. Declare and initialize variables
    int employeeId = 101;
    int employeeAge = 40;
    double employeeSalary = 85000.50;
    char employeeGrade = 'A';
    char employeeName[] = "Premendra";

    // 2. Print employee details
    printf("================================\n");
    printf("       EMPLOYEE DETAILS\n");
    printf("================================\n");

    printf("Employee ID     : %d\n", employeeId);
    printf("Employee Name   : %s\n", employeeName);
    printf("Employee Age    : %d\n", employeeAge);
    printf("Employee Salary : %.2f\n", employeeSalary);
    printf("Employee Grade  : %c\n", employeeGrade);

    printf("================================\n");

    return 0;
}
