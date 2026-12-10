#include <stdio.h>
#define L 3.785
#define K 1.609

int main(void)
{
    float mile, gallon, MPG, Liter;

    printf("주행한 거리를 입력하세요(마일 단위) : ");
    scanf("%f", &mile);
    printf("소비한 휘발유 양을 입력하세요(갤런 단위) : ");
    scanf("%f", &gallon);

    MPG = mile / gallon;
    mile = (mile * K) / 100;
    gallon *= L;
    Liter = gallon / mile;

    printf("갤런당 마일 수 : %.1f\n", MPG);
    printf("100킬로미터당 리터 수 : %.1f\n", Liter);


    return 0;
}

// 정답