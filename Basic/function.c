#include <stdio.h>
int printNumbers(int n)
{
    return n;
}
int SumOfNumbers(int n)
{
    int sum = 0;
    for (int i = 0; i <= n; i++)
        sum = sum + i;
    printf("%d\n", sum);
}
int factorial()
{
    int m;
    printf("Enter a number : \n");
    scanf("%d", &m);
    int mul = 1;
    for (int i = 1; i <= m; i++)
        mul = mul * i;
    return mul;
}
int tableOfFive()
{
    for (int i = 0; i <= 10; i++)
        printf("%d * %d = %d\n ", 5, i, 5 * i);
}
int main()
{
    int n, choice;
    while (1)
    {
        printf("1.Print\n2.Sum\n3.Mul\n4.Table\n5(and whatever other number).Exit\n");
        printf("Enter your choice:\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter a number : \n");
            scanf("%d", &n);
            for (int i = 1; i <= n; i++)
                printf("%d \t", printNumbers(i));
            printf("\n");
            break;
        case 2:
            printf("Enter a number : \n");
            scanf("%d", &n);
            SumOfNumbers(n);
            break;
        case 3:
            printf("%d \n", factorial());
            break;
        case 4:
            tableOfFive();
            break;
        default:
            printf("Invalid choice\n");
            return 0;
        }
    }
}