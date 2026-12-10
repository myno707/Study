#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    printf("%d\n", INT_MAX + 1);
    printf("%d\n", INT_MIN - 1);
    printf("%e\n", FLT_MAX + 1.0);
    printf("%e\n", FLT_MIN / 2.0);

    return 0;
}

/* <정답>
#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    printf("int Max = %d\n", INT_MAX);
    printf("float Max = %e\n". FLT_MAX);
    printf("float Min = %e\n", FLT_MIN);
    printf("int overflow = %d + 1 = %d", INT_MAX, INT_MAX + 1);
    printf("float overflow = %e * 10 = %e\n", FLT_MAX, FLT_MAX * 10);
    printf("float underflow = %e / 10 = %e\n", FLT_MIN, FLT_MIN / 10);

    return 0;
}
*/