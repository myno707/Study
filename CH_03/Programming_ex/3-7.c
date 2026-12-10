#include <stdio.h>

int main(void)
{
    float inch, height;

    printf("키를 입력하시오(cm) : ");
    scanf("%f", &height);
    inch = height / 2.54f;
    printf("입력하신 키 %fcm는 %finch입니다.\n", height, inch);

    return 0;
}

/* <cm --> inch>
#include <stdio.h>

int main(void)
{
    float inch, height;
    printf("키를 입력하시오(inch) : ");
    scanf("%f", &inch);
    height = inch * 2.54f;
    printf("입력하신 키 %f inch는 %f cm입니다.\n", inch, height);

    return 0;    
}
*/

// 정답과 동일