#include <stdio.h>

int main(void)
{
    const int COLS = 6;
    char ch;
    int row, col;

    for (col = 0; col < COLS; col++)
    {
        for (row = 0, ch = 'F'; row <= col; row++, ch--)
            printf("%c", ch);
        printf("\n");
    }

    return 0;
}