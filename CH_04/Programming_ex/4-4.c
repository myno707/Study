#include <stdio.h>

int main(void)
{
    float height;
    float fit_height;
    char name[40];

    printf("키를 입력하세요(inch): ");
    scanf("%f", &height);
    printf("이름을 입력하세요: ");
    scanf("%s", name);

    fit_height = height / 12.0;

    printf("%s 씨, 당신의 키는 %.3f 피트입니다.", name, fit_height);
    return 0;
}

// [cm -> m] 버전

/* #include <stdio.h>

int main(void)
{
    float centimeter, meter;
    char name[40];

    printf("키를 입력하세요 : ");
    scanf("%f", &centimeter);
    printf("이름을 입력하세요 : ");
    scanf("%s", name);

    meter = centimeter / 100;

    printf("%s 씨, 당신의 키는 %.3f 미터입니다.\n", name, meter);

    return 0;
} */

//정답과 동일