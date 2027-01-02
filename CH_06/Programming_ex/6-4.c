#include <stdio.h>
#define COLS 6

int main(void)
{
    int row, col;
    char ch;

    for (col = 0; col < COLS; col++)
    {
        for (row = 0, ch = ('A' + col); row <= col; row++, ch++)
            printf("%c", ch);
        printf("\n");
    }

    return 0;
}