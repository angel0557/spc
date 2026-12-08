#include <stdio.h>

/* Structure representing a student and three subject marks */
struct Student
{
    int rollNumber;
    char name[50];
    float marks1;
    float marks2;
    float marks3;
};

int main(void)
{
    struct Student student1 = {101, "Abc", 80, 75, 90};

    /* Display student details and marks */
    printf("Roll Number: %d\n", student1.rollNumber);
    printf("Name: %s\n", student1.name);
    printf("Marks: %.2f\n", student1.marks1);
    printf("Marks: %.2f\n", student1.marks2);
    printf("Marks: %.2f\n", student1.marks3);

    return 0;
}
