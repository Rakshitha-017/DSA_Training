#include <stdio.h>
int main()
{
    int temp, hum;
    while (1)
    {
        printf("Enter temperature and humidity:\n");
        scanf("%d %d", &temp, &hum);
        if (temp >= 30)
        {
            if (hum >= 60)
                printf("High Speed\n");
            else
                printf("Medium\n");
        }
        else
        {
            if (hum >= 60)
                printf("Medium\n");
            else
                printf("low\n");
        }
    }
}