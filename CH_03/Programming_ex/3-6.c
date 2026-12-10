#include <stdio.h>

int main(void)
{
    double water_cnt, grams;
    int quart;
    printf("물의 양을 입력하시오(쿼트 단위): ");
    scanf("%d", &quart);
    grams = 950.0 * quart;
    water_cnt = grams / 3.0e-23;
    printf("물 분자의 개수 : %e\n", water_cnt);

    return 0;
}

/* <정답>
#include <stdio.h>

int main(void)
{
    float amount_quarts, amount_grams, amount_molecules;
    
    printf("쿼트 단위로 물의 양을 입력하시오: ");
    scanf("%f", &amount_quarts);
    amount_grams = 950 * amount_quarts;
    amount_molecules = amount_grams / 3.0e-23;
    printf("%f 쿼트의 물 분자 개수는 %e입니다.\n", amount_quarts, amount_molecules);

    return 0;    
}
*/