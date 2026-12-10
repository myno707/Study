#include <stdio.h>

int main(void)
{
    float Mbs, MB, sec, B_file;
    
    printf("다운로드 속도가 초당 몇 메가비트인가요? ");
    scanf("%f", &Mbs);
    printf("파일 크기는 몇 메가바이트인가요? ");
    scanf("%f", &MB);

    B_file = MB * 8.0;
    sec = B_file / Mbs;

    printf("초당 %.2f 메가비트, %.2f 메가바이트 파일을\n", Mbs, MB);
    printf("%.2f초에 다운로드한다.\n", sec);
    
    return 0;
}

// 정답과 동일