#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, ".UTF-8");
    char text[1024];
    int words = 0, letters = 0, in_word = 0;
    printf("Введите строку текста: \n");

    if (fgets(text, sizeof text, stdin) == NULL)
        return 0;

    for (int i = 0; text[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)text[i];
        if (isspace(ch))
            in_word = 0;
        else
        {
            if (!in_word)
            {
                words++;
                in_word = 1;
            }
            if ((ch & 0xC0) != 0x80)
                letters++;
        }
    }

    if (words == 0)
        puts("В строке нет слов");
    else
        printf("Средняя длина слова = %.2f\n", (double)letters / words);
    return 0;
}