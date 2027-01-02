#include <stdio.h>
#define COLS 6

int main(void)
{
    int row, col;
    char ch;

    for (col = 0, ch = ('A' + col); col < COLS; col++)
    {
        for (row = 0; row <= col; row++, ch++)
            printf("%c", ch);
        printf("\n");
    }

    return 0;
}