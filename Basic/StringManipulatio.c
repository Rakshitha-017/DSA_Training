#include <stdio.h>
#include <string.h>
int main()
{
    char first[20], last[20];
    int choice;
    printf("Enter your first name : \n ");
    scanf("%s", first);
    printf("Enter your last name : \n");
    scanf("%s", last);
    while (1)
    {
        printf("1.Length of first name \n2. Length of last name \n3.Display full name\n4. Copy last name to first name\n5.Compare your first and last name\n6.Exit \nEnter your choice : \n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("%ld\n", strlen(first));
            break;
        case 2:
            printf("%ld\n", strlen(last));
            break;
        case 3:
            printf("%s\n", strcat(first, last));
            break;
        case 4:
            printf("%s\n", strcpy(first, last));
            break;
        case 5:
            printf("%d\n", strcmp(first, last));
            break;
        case 6:
            return 0;
        default:
            printf("Invalid input\n");
        }
    }
}