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
    int max = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    printf("The maximum element is %d\n", max);
    int min = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf("The minimum element is %d\n", min);
}