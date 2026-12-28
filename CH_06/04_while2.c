/* while2.c -- 세미콜론에 주의하라 */
#include <stdio.h>

int main(void)
{
    int n = 0;
<<<<<<< HEAD

=======
>>>>>>> 9cff319a4c14b9e5d4f78cf6885ae38b85d7a3c3
    while (n++ < 3);
        printf("n은 %d\n", n);
    printf("프로그램이 한 일은 이게 전부다.\n");

    return 0;
}