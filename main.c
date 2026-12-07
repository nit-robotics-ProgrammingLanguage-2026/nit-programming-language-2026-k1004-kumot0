
#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    int (*matrixPointer)[3] = matrix;
    int row, column;

    // 9個の整数を入力する
    for (row = 0; row < 3; row++)
    {
        for (column = 0; column < 3; column++)
        {
            scanf("%d", *(matrixPointer + row) + column);
        }
    }

    // ポインタを使って行列を転置して出力する
    for (row = 0; row < 3; row++)
    {
        for (column = 0; column < 3; column++)
        {
            printf("%d", *(*(matrixPointer + column) + row));

            if (column < 2)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
