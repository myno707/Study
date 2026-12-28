// truth.c -- 어떤 값들이 참인가?
#include <stdio.h>

int main(void)
{
    int n = 3;

    while (n)
<<<<<<< HEAD
        printf("%2d: 참\n", n--);
=======
        printf("%2d : 참\n", n--);
>>>>>>> 9cff319a4c14b9e5d4f78cf6885ae38b85d7a3c3
    printf("%2d: 거짓\n", n);

    n = -3;
    while (n)
<<<<<<< HEAD
        printf("%2d: 참\n", n++);
=======
        printf("%2d : 참\n", n++);
>>>>>>> 9cff319a4c14b9e5d4f78cf6885ae38b85d7a3c3
    printf("%2d: 거짓\n", n);

    return 0;
}