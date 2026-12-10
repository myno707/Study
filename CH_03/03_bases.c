/* base s.c -- 100을 10진수, 8진수, 16진수 표기로 출력한다. */

#include <stdio.h>

int main(void)
{
    int x = 100;

    printf("10진수 = %d; 8진수 = %o; 16진수 = %x\n", x, x, x);
    printf("10진수 = %d; 8진수 = %#o; 16진수 = %#x\n", x, x, x);

    return 0;
}