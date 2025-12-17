#include <stdio.h>
int main()
{
    int a;
    printf("Enter your age:");
    scanf("%d", &a);
    if (a >= 18)
    {
        if (a >= 60)
            printf("Senior citizen");
        else
            printf("Adult");
    }
    else
    {
        if (a >= 5)
            printf("Child booth");
        else if (a < 5)
            printf("You belong to kindergarden");
        else
            printf("Invalid");
    }
}