#include <stdio.h>

int main(void)
{
    char ch, input_ch, space, up, down;
    int i;
    
    printf("알파벳 하나를 대문자로 입력하시오 : ");
    scanf(" %c", &input_ch);
    for (i = 0, ch = 'A'; ch <= input_ch; i++, ch++)
    {
        for (space = input_ch; space > ch; space--)
            printf(" ");
        for (up = 'A'; up <= ch; up++)
            printf("%c", up);
        for (down = ('A' + i); down > 'A'; down--)
            printf("%c", down);
        printf("\n");
    }
}