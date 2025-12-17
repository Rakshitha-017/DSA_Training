#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of students:\n");
    scanf("%d", &n);
    int marks[n];
    for (int i = 1; i <= n; i++)
    {
        printf("Enter the marks for student whose USN is %d : \n", i);
        scanf("%d", &marks[i]);
    }
    for (int i = 1; i <= n; i++)
        printf("The marks of student %d is %d\n", i, marks[i]);
}