#include <stdio.h>

struct employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct employee e[100];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Employee Name: ");
        scanf("%s", e[i].name);

        printf("Enter Employee Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\n----- Employee Details -----\n");

    for(i = 0; i < n; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID: %d\n", e[i].id);
        printf("Employee Name: %s\n", e[i].name);
        printf("Employee Salary: %.2f\n", e[i].salary);
    }

    return 0;
}


//OUTPUT
Enter number of employees: 2

Enter details of employee 1
Enter Employee ID: 101
Enter Employee Name: Rahul
Enter Employee Salary: 25000

Enter details of employee 2
Enter Employee ID: 102
Enter Employee Name: Amit
Enter Employee Salary: 30000

----- Employee Details -----

Employee 1
Employee ID: 101
Employee Name: Rahul
Employee Salary: 25000.00

Employee 2
Employee ID: 102
Employee Name: Amit
Employee Salary: 30000.00