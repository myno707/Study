#include <stdio.h>

int main(void)
{
    float f_year_sec = 3.156e7;
    int age;
    printf("나이를 입력하시오: ");
    scanf("%d", &age);

    printf("입력된 나이 : %d살, 초 단위 : %f\n", age, age * f_year_sec);

    return 0;
}

/* <정답>
#include <stdio.h>

int main(void)
{
    int age_years, age_seconds;
    printf("나이를 입력하시오: ");
    scanf("%d", &age_years);
    age_seconds = age_years * 3.156e7;
    printf("당신의 나이는 초 단위로 %d초입니다.\n", age_seconds);

    return 0;
}
*/