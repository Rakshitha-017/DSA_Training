#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("Enter the size of array:\n");
    scanf("%d", &n);
    int *arr = (int *)calloc(n, sizeof(int));
    // int arr[n];
    // printf("Enter the elements of the array:\n");
    // for (int i = 0; i < n; i++)
    //     scanf("%d", &arr[i]);
    printf("The array elements are :\n");
    for (int i = 0; i < n; i++)
        printf("%d\t", arr[i]);
    free(arr);
    printf("The array elements are :\n");
    for (int i = 0; i < n; i++)
        printf("%d\t", arr[i]);
}