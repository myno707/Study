#include <stdio.h>
#include <string.h>

int main(void)
{
    char First_name[40];
    char Last_name[40];
    int cnt1, cnt2, width1, width2; // cnt1 == 성 글자수 cnt2 == 이름 글자수

    printf("이름을 입력하세요 : ");
    scanf("%s", Last_name);
    printf("성을 입력하세요 : ");
    scanf("%s", First_name);

    cnt1 = strlen(First_name);
    cnt2 = strlen(Last_name);

    width1 = cnt1;
    width2 = cnt2;

    printf("%s %s\n", First_name, Last_name);
    printf("%-*d %-*d\n", width1, cnt1, width2, cnt2);

    return 0;
}

/* printf()문에서 *를 사용할 때는 *에 들어갈 전달인자랑 포맷지정자에 들어갈 전달인자가 있는지 확인한다. */

// 정답과 동일