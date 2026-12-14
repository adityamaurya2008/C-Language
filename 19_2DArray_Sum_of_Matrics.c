#include <stdio.h>

int main(void)
{
    int arr1[20][20], arr2[20][20], arr3[20][20];
    int r1, c1, r2, c2, i, j;

    printf("Enter the size of first matrix: ");
    if (scanf("%d %d", &r1, &c1) != 2) return 1;

    printf("Enter the size of second matrix: ");
    if (scanf("%d %d", &r2, &c2) != 2) return 1;

    if (r1 <= 0 || c1 <= 0 || r1 > 20 || c1 > 20 ||
        r2 <= 0 || c2 <= 0 || r2 > 20 || c2 > 20)
    {
        printf("Matrix dimensions must be between 1 and 20.\n");
        return 1;
    }

    if ((r1 != r2) || (c1 != c2))
    {
        printf("Addition is Not Possible.\n");
        return 0;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &arr1[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &arr2[i][j]);
        }
    }

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            arr3[i][j] = arr1[i][j] + arr2[i][j];
        }
    }

    printf("Sum of matrices:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("%4d", arr3[i][j]);
        }
        printf("\n");
    }

    return 0;
}