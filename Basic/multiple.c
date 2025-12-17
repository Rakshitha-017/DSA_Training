#include <stdio.h>
int main()
{
    int a, b;
    printf("Is A multiple of B? Enter A and B:");
    scanf("%d %d", &a, &b);
    if (a % b == 0)
        printf("Yes");
    else
        printf("No");
}