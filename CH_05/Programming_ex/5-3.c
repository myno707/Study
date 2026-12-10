#include <stdio.h>
const int D_TO_W = 7;

int main(void)
{
    int day, week, left;

    printf("이 프로그램은 사용자가 입력한 날 수를 \
주 수와 날 수로 변환하는 프로그램입니다.\n");
    printf("날 수를 입력하세요 (<= 0 이면 종료) :\n");
    scanf("%d", &day);
    while (day > 0)
    {
        week = day / D_TO_W;
        left = day % D_TO_W;
        printf("%d일은 %d주, %d일입니다.\n", day, week, left);
        printf("다음 변환할 날 수를 입력하세요 (<= 0 이면 종료) :\n");
        scanf("%d", &day);
    }
    printf("프로그램 종료\n");
    return 0;
}