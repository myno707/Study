#include <stdio.h>
#define M_TO_H 60 // const int M_TO_H = 60; 사용 가능

int main(void)
{
    int min, hour, left;

    printf("이 프로그램은 입력한 분 수를"
            " 시간 수와 분 수로 변환합니다.\n");
    printf("분 수를 입력하세요 (0 또는 음수 입력 시 종료):\n");
    scanf("%d", &min);
    while (min > 0)
    {
        hour = min / M_TO_H;
        left = min % M_TO_H;
        printf("입력하신 분 수 %d분은 %d시간 %d분입니다.\n", min, hour, left);
        printf("다음으로 변환할 분 수를 입력하세요 (0 또는 음수 입력 시 종료):\n");
        scanf("%d", &min);
    }
    printf("프로그램 종료\n");
    return 0;
}