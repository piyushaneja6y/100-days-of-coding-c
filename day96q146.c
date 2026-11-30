/*Q146 (Enum)
Create Employee structure with nested Date structure for joining date and print details*/

#include <stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};

struct Employee
{
    int emp_id;
    char name[50];
    float salary;
    struct Date joining_date;   // Nested structure
};

int main()
{
    struct Employee emp;

    printf("Enter Employee ID: ");
    scanf("%d", &emp.emp_id);

    printf("Enter Employee Name: ");
    scanf("%s", emp.name);

    printf("Enter Salary: ");
    scanf("%f", &emp.salary);

    printf("Enter Joining Date (dd mm yyyy): ");
    scanf("%d %d %d",
          &emp.joining_date.day,
          &emp.joining_date.month,
          &emp.joining_date.year);

    printf("\nEmployee Details:\n");
    printf("Employee ID : %d\n", emp.emp_id);
    printf("Name        : %s\n", emp.name);
    printf("Salary      : %.2f\n", emp.salary);
    printf("Joining Date: %02d/%02d/%04d\n",
           emp.joining_date.day,
           emp.joining_date.month,
           emp.joining_date.year);

    return 0;
}
