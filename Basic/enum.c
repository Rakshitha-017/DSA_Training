#include <stdio.h>
int main()
{
    enum weekday
    {
        sunday,
        monday = 'a',
        tuesday,
        wednesday,
        thursday,
        friday,
        saturday
    };
    enum weekday today = sunday;
    printf("%d", today);
}