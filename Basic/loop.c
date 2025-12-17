#include <stdio.h>
int main()
{
    int age;
    for (;;)
    {
        printf("Enter your age:\n");
        scanf("%d", &age);
        if (age >= 18)
            printf("Vote\n");
        else
            printf("Not eligible\n");
    }
}