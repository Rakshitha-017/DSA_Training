// Linear Search
#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in array :\n");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the array elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    int find, flag = 0;
    printf("Enter the number you want to search:\n");
    scanf("%d", &find);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == find)
        {
            printf("Element found at index %d\n", i);
            flag = 1;
        }
    }
    if (flag == 0)
        printf("Element not found !");
}