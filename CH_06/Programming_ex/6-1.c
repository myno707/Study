#include <stdio.h>
#define SIZE 26

int main(void)
{
    char alphabet[SIZE];
    int i;

    for (i = 0; i < SIZE; i++)
        scanf(" %c", &alphabet[i]);
    for (i = 0; i < SIZE; i++)
        printf("%d번 알파벳 : %c\n", i + 1, alphabet[i]);

    return 0;
}