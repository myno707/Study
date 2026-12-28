// cmpflt.c -- 부동소수점 수의 비교
#include <math.h>
#include <stdio.h>

int main(void)
{
    const double ANSWER = 3.14159;
    double response;

    printf("원주율의 값이 얼마지?\n");
    scanf("%lf", &response);
    while (fabs(response - ANSWER) > 0.0001)
    {
<<<<<<< HEAD
        printf("다시 말해 봐!\n");
        scanf("%lf", &response);
    }
    printf("충분히 가깝다.\n");
=======
        printf("다시 말해봐!\n");
        scanf("%lf", &response);
    }
    printf("충분히 가깝다!\n");
>>>>>>> 9cff319a4c14b9e5d4f78cf6885ae38b85d7a3c3

    return 0;
}