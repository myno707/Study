#include <stdio.h>

int main(void)
{
    char First_name[40];
    char Last_name[40];

    printf("이름을 입력하세요: ");
    scanf("%s", Last_name);
    printf("성을 입력하세요: ");
    scanf("%s", First_name);

    printf("입력한 성 : %s\n", First_name);
    printf("입력한 이름 : %s\n", Last_name);

    return 0;
}

// 정답과 동일