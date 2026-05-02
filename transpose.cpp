#include <stdio.h>

void transpose(int x[10][10], int r, int c)
{
    int i, j;
    printf("\nTranspose of Matrix:\n");

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d ", x[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int x[10][10], i, j, r, c;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &c);

    printf("Enter elements of matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &x[i][j]);
        }
    }

    printf("\nOriginal Matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", x[i][j]);
        }
        printf("\n");
    }

    transpose(x, r, c);

    return 0;
}
