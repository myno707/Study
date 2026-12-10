#include <stdio.h>

int main(void)
{
    char ch;

    printf("ASCII 코드값을 입력하세요: ");
    scanf("%d", &ch);
    printf("사용자가 입력한 ASCII 코드값 %d는 문자로 %c입니다.\n", ch, ch);

    return 0;
}

// 정답과 동일