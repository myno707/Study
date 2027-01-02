#include <stdio.h>

int main(void)
{
    char lets[26] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int row, col;

    for (col = 5; col >= 0; col--)
    {
        for (row = 5; row >= col; row--)
            printf("%c", lets[row]);
        printf("\n");
    }

    return 0;
}