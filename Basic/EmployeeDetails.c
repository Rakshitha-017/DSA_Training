#include <stdio.h>
#include <string.h>
struct employee
{
    char name[10];
    int EN;
    float salary;
    char bg[5];
};
int main()
{
    int n;
    printf("The number of Employees:\n");
    scanf("%d", &n);
    struct employee E[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter the name employee %d: \n", i + 1);
        scanf("%s", &E[i]);
        printf("Enter the Salary:\n ");
        scanf("%f", &E[i].salary);
        printf("Enter the employee number:\n");
        scanf("%d", &E[i].EN);
        printf("Enter the blood group:\n");
        scanf("%s", E[i].bg);
    }
    for (int i = 0; i < n; i++)
    {
        printf("Employee %d details are : %s , %d , %.2f , %s\n", i + 1, E[i].name, E[i].EN, E[i].salary, E[i].bg);
    }
}