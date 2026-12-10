#include <stdio.h>

int main(void)
{
    float f_num;
    printf("부동소수점 수를 입력하시오: ");
    scanf("%f", &f_num);
    printf("고정소수점 표기: %f\n", f_num);
    printf("지수 표기: %e\n", f_num);
    printf("p 표기: %a\n", f_num);

    return 0;
}

// 정답과 동일