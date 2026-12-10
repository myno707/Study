#include <stdio.h>

void Temperatures(double temp);

int main(void)
{
    double fahrenheit;
    printf("이 프로그램은 화씨온도를 섭씨온도와 절대온도로 출력합니다.\n");
    printf("화씨온도를 입력하시오 : ");
    while (scanf("%lf", &fahrenheit) == 1)
    {
        Temperatures(fahrenheit);
        printf("화씨온도를 입력하시오 ('q' 또는 수치형이 아닌 값을 입력 시 종료) : ");
        // scanf("%lf", &fahrenheit);
    }
    printf("종료\n");
    return 0;
}

void Temperatures(double temp)
{
    const double ONE = 5.0 / 9.0;
    const double TWO = 32.0;
    const double THR = 273.16;

    double celsius, absolute;
    celsius = ONE * (temp - TWO);
    absolute = celsius + THR;
    printf("화씨온도 %2.2f°F는 섭씨온도로 %2.2f°C, 절대온도로 %2.2fK입니다.\n", temp, celsius, absolute);
}