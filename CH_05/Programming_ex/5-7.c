#include <stdio.h>

void triple(float num);

int main(void)
{
    float f_num;

    printf("이 프로그램은 입력한 수의 세제곱을 출력합니다.\n");
    printf("부동소수점형 수 하나를 입력하시오 : ");
    scanf("%f", &f_num);
    triple(f_num);
    return 0;
}

void triple(float num)
{
    float cube;
    cube = num * num * num;
    printf("%2.2f의 세제곱은 %2.2f입니다.\n", num, cube);
}