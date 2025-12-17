#include <stdio.h>
int main()
{
    int n, m;
    printf("Which number table do you want?");
    scanf("%d", &n);
    printf("Til what number do you want ?");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        printf("%d * %d = %d \n", n, i, n * i);
    }
}
