#include <stdio.h>

int main(void)
{
    int workDay;
    int count = 0;
    int sum = 0;

    printf("월급 계산 프로그램\n");
    printf("일한 날짜를 입력하시오 : ");
    scanf("%d", &workDay);
    while (count++ < workDay)
        sum = sum + (count * count);
    printf("%d일 일해서 받는 돈 : %d$\n", workDay, sum);
    return 0;
}