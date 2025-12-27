#include <stdio.h>

int main()
{
    int arr1[3][3] =
    {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int arr2[4][4];
    int i, j;

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4; j++)
        {
            printf("Insert the element at pos: %d , %d: ", i, j);
            scanf("%d", &arr2[i][j]);
        }
    }

    return 0;
}
