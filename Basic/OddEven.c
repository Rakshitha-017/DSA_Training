#include <stdio.h>
int main()
{
    int num;
    printf("Enter the number brother:");
    scanf("%d", &num);
    if (num % 2 == 0)
        printf("Even number");
    else
        printf("Odd Number");
}