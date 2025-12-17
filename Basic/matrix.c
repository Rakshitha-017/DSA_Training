#include <stdio.h>
int main()
{
    int n, m;
    printf("Enter the number of rows and columns: \n");
    scanf("%d %d", &n, &m);
    int arr[n][m];
    printf("Enter the elements of matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("The matrix elements are :\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d \t", arr[i][j]);
        }
        printf("\n");
    }
}