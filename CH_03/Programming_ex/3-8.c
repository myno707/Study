#include <stdio.h>

int main(void)
{
    float pints, cup, ounces, tablespoons, teaspoons;
    
    printf("부피를 입력하시오(cup 단위) : ");
    scanf("%f", &cup);
    pints = cup / 2.0f;
    ounces = cup * 8.0f;
    tablespoons = ounces * 2.0f;
    teaspoons = tablespoons * 3.0f;
    printf("cup count = %.2f\n", cup);
    printf("pints = %.2f\n", pints);
    printf("ounces = %.2f\n", ounces);
    printf("tablespoons = %.2f\n", tablespoons);
    printf("teaspoons = %.2f\n", teaspoons);

    return 0;

    /* 
    <부동소수점형이 정수형보다 더 적합한 이유>
    cup 단위의 부피가 정수형 리터럴이 아닐 수 있기 때문에
    계산 과정에서 부동소수점형이 필요하기 때문이다. 
    */
}

// 계산과정 정답과 동일

/* 
<부동소수점형이 정수형보다 더 적합한 이유> -- 정답
입력되는 cup의 값이 정수가 아닐 수 있기 때문
*/