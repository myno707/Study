/* for_13s.c */
#include <stdio.h>

int main(void)
{
    int n;            /* 2부터 13씩 세어본다 */

    for (n = 2; n < 60; n += 13)
        printf("%d\n", n);

    return 0;
}