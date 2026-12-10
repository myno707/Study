#include <stdio.h>
#include <float.h>

int main(void)
{
    double d_num = 1.0 / 3.0;
    float f_num = 1.0 / 3.0;

    printf("double -> %.4f || %.12f || %.16f\n", d_num, d_num, d_num);
    printf("float -> %.4f || %.12f || %.16f\n", f_num, f_num, f_num);

    printf("FLT_DIG 값 : %d\n", FLT_DIG);
    printf("DBL_DIG 값 : %d\n", DBL_DIG);
    return 0;
}

// 정답과 동일