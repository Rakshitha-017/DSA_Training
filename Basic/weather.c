#include <stdio.h>
int main()
{
    char c;
    printf("What is the weather today?\n Enter S for Sunny , R for Rainy , B for both , N for Normal\n");
    scanf("%c", &c);
    switch (c)
    {
    case 'S':
        printf("Dinga wants to drink cold drinks and watch netflix");
        break;
    case 'R':
        printf("Coffee and View");
        break;
    case 'B':
        printf("Let's Dance");
        break;
    case 'N':
        printf("Dinga is lazy");
        break;
    default:
        printf("Invalid Weather");
    }
}