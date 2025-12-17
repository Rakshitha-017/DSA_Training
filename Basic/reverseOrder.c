#include <stdio.h>
int main()
{
    int n, m = 0;
    printf("Enter a number :\n");
    scanf("%d", &n);
    int temp = n;
    if (temp < 0)
        temp = -temp;
    if (n < 0)
        printf("-");
    while (temp >= 0)
    {
        m = temp % 10;
        temp = temp / 10;
        printf("%d", m);
    }
}