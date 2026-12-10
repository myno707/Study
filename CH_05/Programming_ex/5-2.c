#include <stdio.h>
#define SPACE 3

int main(void)
{
    int num, end;

    printf("이 프로그램은 사용자가 입력한 값에서 "
        "10을 더한 값까지의 모든 정수를 출력하는 프로그램입니다.\n");
    printf("정수를 입력하세요 :\n");
    scanf("%d", &num);
    end = num + 10;
    while (num <= end)
    {
        printf("%*d", SPACE, num);
        num++;
    }
    printf("\n프로그램 종료\n");
    return 0;
}