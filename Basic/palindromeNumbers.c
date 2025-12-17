#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number:\n");
    scanf("%d", &n);
    int temp = n;
    int rev = 0;
    int rem = 0;
    if (temp < 0)
    {
        temp = -temp;
    }
    while (temp > 0)
    {
        rem = temp % 10;
        rev = (rev * 10) + rem;
        temp = temp / 10;
    }
    if (n == rev)
    {
        printf("The given number is palindrome");
    }
    else
        printf("Not palindrome");
}