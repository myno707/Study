/* for_cube2.c */
#include <stdio.h>

int main(void)
{
    int num;

    printf("    n    n의 세제곱\n");
    for (num = 1; num*num*num <= 216; num++)
        printf("%5d %8d\n", num, num*num*num);

    return 0;
}