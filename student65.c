#include <stdio.h>

/* Structure representing a student with a single marks field */
struct Student
{
    int rollNumber;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student student1 = {101, "Aman", 92.5};

    /* Display student details */
    printf("Roll Number: %d\n", student1.rollNumber);
    printf("Name: %s\n", student1.name);
    printf("Marks: %.2f\n", student1.marks);

    return 0;
}
