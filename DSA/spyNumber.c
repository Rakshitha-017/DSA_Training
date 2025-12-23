#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number :\n");
    scanf("%d", &n);
    int sum = 0;
    int prod = 1;
    int temp = n;
    int rem = 0;
    while (temp > 0)
    {
        rem = temp % 10;
        sum = sum + rem;
        prod = prod * rem;
        temp = temp / 10;
    }
    if (sum == prod)
        printf("SPY NUMBER");
    else
    {
        printf("Not Spy number ");
    }
}