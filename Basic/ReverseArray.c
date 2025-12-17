#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of element in array:\n");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the Array element: \n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Reversed array:\n");
    int rarr[10];
    for (int i = 0; i < n; i++)
    {
        rarr[i] = arr[n - i - 1];
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", rarr[i]);
    }
}