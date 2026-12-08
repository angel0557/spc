#include <stdio.h>

/* Structure definition for an employee record */
struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main(void)
{
    /* Variable declaration and initialization */
    struct Employee employee1 = {1001, "abc", 30000};

    /* Output */
    printf("ID: %d\n", employee1.id);
    printf("Name: %s\n", employee1.name);
    printf("Salary: %.2f\n", employee1.salary);

    return 0;
}
