#include <stdio.h>
int a = 1;
int printname(int n, char name[])
{
    if (a > n)
        return 0;
    printf("\n%s\n", name);
    a++;
    printname(n, name);
}
int main()
{
    int n;
    char name[10];
    printf("Enter the number fo times you want the name to print:\n");
    scanf("%d", &n);
    printf("Enter the name to print:\n");
    scanf("%s", name);
    printname(n, name);
}