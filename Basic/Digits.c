#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number:\n");
    scanf("%d", &n);
    int temp = n, count = 0;
    if (temp == 0)
    {
        count = 1;
    }
    else
    {
        while (temp > 0)
        {
            temp = temp / 10;
            count++;
        }
    }
    printf("The number of digits is %d ", count);
}