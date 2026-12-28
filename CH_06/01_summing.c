/* summing.c -- 대화식으로 입력한 정수들의 합을 구한다 */
#include <stdio.h>

int main(void)
{
    long num;
<<<<<<< HEAD
    long sum = 0L;          /* sum을 0으로 초기화한다 */
    int status;

    printf("합을 구할 정수를 하나 입력하시오");
    printf("(끝내려면 q):");
    status = scanf("%ld", &num);
    while (status == 1)     /* ==는 "같다"는 뜻 */
    {
        sum = sum + num;
        printf("다음 정수를 입력하시오 (끝내려면 q): ");
        status = scanf("%ld", &num);
    }
    printf("입력된 정수들의 합은 %ld입니다.\n", sum);

    return 0;
}

// <다른 코드>
// #include <stdio.h>

// int main(void)
// {
//     long num;
//     long sum = 0L;          /* sum을 0으로 초기화한다 */

//     printf("합을 구할 정수를 하나 입력하시오");
//     printf("(끝내려면 q):");
//     while (scanf("%ld", &num) == 1)     /* ==는 "같다"는 뜻 */
//     {
//         sum = sum + num;
//         printf("다음 정수를 입력하시오 (끝내려면 q): ");
//     }
//     printf("입력된 정수들의 합은 %ld입니다.\n", sum);

//     return 0;
// }
=======
    long sum = 0L;    /* sum을 0으로 초기화한다 */
    int status;

    printf("합을 구할 정수를 하나 입력하시오");
    printf("(끝내려면 q) ");
    status = scanf("%ld", &num);
    while (status == 1)    /* ==는 "같다"는 뜻이다 */
    {
        sum = sum + num;
        printf("다음 정수를 입력하시오(끝내려면 q): ");
        status = scanf("%ld", &num);
    }
    printf("입력한 정수들의 합은 %ld입니다.\n", sum);

    return 0;
}
>>>>>>> 9cff319a4c14b9e5d4f78cf6885ae38b85d7a3c3
