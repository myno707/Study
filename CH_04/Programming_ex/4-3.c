#include <stdio.h>

int main(void)
{
    double num;

    printf("부동소수점을 입력하세요: ");
    scanf("%lf", &num);

    printf("a Type : 입력된 것은 %.1f 또는 %.1e이다.\n", num, num);
    printf("b Type : 입력된 것은 %+.3f 또는 %.3e이다\n", num, num); // e --> E

    return 0;
}

/* <다른 정답>
#include <stdio.h>

int main(void)
{
    float n;

    printf("부동소수점을 입력해주세요 : \n");
    scanf("%f", &n);

    printf("입력값 : %3.1f and %.1e\n", n, n);
    printf("입력값 : %+7.3f and %2.3E\n", n, n);

    return 0;
} */
