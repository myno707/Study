#include <stdio.h>
#define COLS 5

int main(void)
{
    int row, col;

    for (col = 0; col < COLS; col++)
        {
        for (row = 0; row <= col; row++)
            printf("$");
        printf("\n");
        }

    return 0;
}