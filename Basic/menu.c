#include <stdio.h>
int main()
{
    int n;
    while (1)
    {
        printf("The menu is :\n 1.Coffee --- 40\n 2.Tea ---- 20\n 3.Sandwich ----60\n 4.Burger ----80\n Enter your choice:");
        scanf("%d", &n);
        switch (n)
        {
        case 1:
            printf("Your Ordered Coffee pay 40\n");
            break;
        case 2:
            printf("Your Ordered Tea pay 20\n");
            break;
        case 3:
            printf("Your Ordered Sandwich pay 60\n");
            break;
        case 4:
            printf("Your Ordered Burger pay 80\n");
            break;
        default:
            printf("Wrong input\n");
        }
    }
}