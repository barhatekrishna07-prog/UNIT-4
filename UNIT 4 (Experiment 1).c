#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    float marks1, marks2, marks3;
    float total, average;
};

int main()
{
    struct student s;

    printf("Enter Roll Number: ");
    scanf("%d", &s.rollno);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &s.marks1, &s.marks2, &s.marks3);

    s.total = s.marks1 + s.marks2 + s.marks3;

    s.average = s.total / 3;

    printf("\n----- Student Details -----\n");

    printf("Roll Number: %d\n", s.rollno);
    printf("Name: %s\n", s.name);
    printf("Marks in Subject 1: %.2f\n", s.marks1);
    printf("Marks in Subject 2: %.2f\n", s.marks2);
    printf("Marks in Subject 3: %.2f\n", s.marks3);
    printf("Total Marks: %.2f\n", s.total);
    printf("Average Marks: %.2f\n", s.average);

    return 0;
}

//output
Enter Roll Number: 101
Enter Name: Rahul
Enter marks in three subjects: 85 90 80

----- Student Details -----
Roll Number: 101
Name: Rahul
Marks in Subject 1: 85.00
Marks in Subject 2: 90.00
Marks in Subject 3: 80.00
Total Marks: 255.00
Average Marks: 85.00