#include <stdio.h>

void operator(int num1, int num2);

int main(void)
{
    int fst_operand, sec_operand, result;

    printf("이 프로그램은 모듈러스(두 수를 나눈 나머지)를 "
        "구하는 프로그램이다.\n");
    printf("두 번째 피연산자로 제공할 정수를 입력하시오. : ");
    scanf("%d", &sec_operand);
    printf("이제 첫 번째 피연산자를 입력하시오. : ");
    scanf("%d", &fst_operand);
    while (fst_operand > 0)
    {
        operator(fst_operand, sec_operand);
        // result = fst_operand % sec_operand;
        // printf("%d %% %d = %d\n", fst_operand, sec_operand, result);
        printf("첫 번째 피연산자(<= 0 이면 종료)용 다음 수를 입력하시오. : ");
        scanf("%d", &fst_operand);
    
    }
    printf("종료\n");
    return 0;
}

void operator(int num1, int num2)
{
    int result;
    result = num1 % num2;
    printf("%d %% %d = %d\n", num1, num2, result);
}