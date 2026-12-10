#include <stdio.h>
// #define I_PER_C 2.54
#define F_PER_C 30.48

int main(void)
{
    int feet;
    double cm, inch;

    printf("이 프로그램은 센티미터 단위로 입력한 키를 피트와 인치로 변환하는 프로그램입니다.\n");
    printf("센티미터 단위로 키를 입력하시오: ");
    scanf("%lf", &cm);
    while (cm > 0)
    {
        feet = cm / F_PER_C;
        inch = (cm / F_PER_C - feet) * 12;
        printf("%2.1f센티미터는 %d피트, %2.1f인치입니다.\n", cm, feet, inch);
        printf("센티미터 단위로 키를 입력하시오 (끝내려면 <= 0): ");
        scanf("%lf", &cm);
    }
    printf("안녕!\n");
    return 0;
}