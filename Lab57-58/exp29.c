#include <stdio.h>

struct Employee
{
    int id;
    char name[5][30];
    float salary[5];
};

int main()
{
    struct Employee e[5];
    int i;

    printf("Enter details of 5 employees:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%s", e[i].name[0]);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary[i]);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name[0]);
        printf("\nSalary: %.2f\n", e[i].salary[i]);
    }

    return 0;
}

 