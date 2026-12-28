// sweetie1.c -- 카운팅 루프
#include <stdio.h>

int main(void)
{
    const int NUMBER = 22;
<<<<<<< HEAD
    int count = 1;              // 초기화

    while (count <= NUMBER)     // 검사
    {
        printf("달콤한 나의 발렌타인!\n");      // 실행
        count++;                              // 카운터 갱신  
=======
    int count = 1;            // 초기화

    while (count <= NUMBER)   // 검사
    {
        printf("달콤한 나의 발렌타인!\n");  // 실행
        count++;                         // 카운터 갱신
>>>>>>> 9cff319a4c14b9e5d4f78cf6885ae38b85d7a3c3
    }

    return 0;
}