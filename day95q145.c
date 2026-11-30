/*Q145 (Enum)
Return a structure containing top student's details from a function*/

#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

// Function to return top student
struct Student getTopStudent(struct Student s[], int n)
{
    int i, maxIndex = 0;

    for(i = 1; i < n; i++)
    {
        if(s[i].marks > s[maxIndex].marks)
        {
            maxIndex = i;
        }
    }

    return s[maxIndex];
}

int main()
{
    struct Student s[5], top;
    int i;

    // Input details of 5 students
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Roll No: ");
        scanf("%d", &s[i].roll_no);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Get top student
    top = getTopStudent(s, 5);

    // Display top student details
    printf("\nTop Student Details:\n");
    printf("Name     : %s\n", top.name);
    printf("Roll No  : %d\n", top.roll_no);
    printf("Marks    : %.2f\n", top.marks);

    return 0;
}