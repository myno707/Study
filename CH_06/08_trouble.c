// trouble.c -- =의 잘못된 사용
// 무한 루프를 일으킨다
#include <stdio.h>

int main(void)
{
    long num;
<<<<<<< HEAD
    long sum = 0L;
    int status;

    printf("합을 구할 정수를 하나 입력하시오");
    printf("(끝내려면 q): ");
=======
    long sum = 0L;    
    int status;

    printf("합을 구할 정수를 하나 입력하시오");
    printf("(끝내려면 q) ");
>>>>>>> 9cff319a4c14b9e5d4f78cf6885ae38b85d7a3c3
    status = scanf("%ld", &num);
    while (status = 1)
    {
        sum = sum + num;
<<<<<<< HEAD
        printf("다음 정수를 입력하시오 (끝내려면 q) : ");
        status = scanf("%ld", &num);
    }
    printf("입력된 정수들의 합은 %ld입니다.\n", sum);
=======
        printf("다음 정수를 입력하시오(끝내려면 q): ");
        status = scanf("%ld", &num);
    }
    printf("입력한 정수들의 합은 %ld입니다.\n", sum);
>>>>>>> 9cff319a4c14b9e5d4f78cf6885ae38b85d7a3c3

    return 0;
}