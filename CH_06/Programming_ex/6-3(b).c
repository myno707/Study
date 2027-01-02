#include <stdio.h>

int main(void)
{
    const int SIZE = 26;
    char lets[SIZE] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int row, col;

    for (col = 5; col >= 0; col--)
    {
        for (row = 5; row >= col; row--)
            printf("%c", lets[row]);
        printf("\n");
    }

    return 0;
}