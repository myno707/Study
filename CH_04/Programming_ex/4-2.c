#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[40];
    int size;

    printf("이름을 입력하세요: ");
    scanf("%s", name);

    size = strlen(name) + 3;

    printf("이름 a Type : \"%s\"\n", name);
    printf("이름 b Type : \"%20s\"\n", name);
    printf("이름 c Type : \"%-20s\"\n", name);
    printf("이름 d Type : %*s\n", size, name);

    return 0;
}

// 정답과 동일