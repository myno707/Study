#include <stdio.h>

int main(void)
{
    char ch, input_ch, space, up, down;

    printf("알파벳 하나를 대문자로 입력하시오 : ");
    scanf(" %c", &input_ch);
    for (ch = 'A'; ch <= input_ch; ch++)
    {
        for (space = input_ch; space > ch; space--)
            printf(" ");
        for (up = 'A'; up <= ch; up++)
            printf("%c", up);
        for (down = )
        printf("\n");
    }
}