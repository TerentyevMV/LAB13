#include <stdio.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>

int main() {

    setlocale(LC_ALL, ".UTF-8");

    char str[1000];

    printf("Введите строку: ");

    fgets(str, sizeof(str), stdin);


    int len = strlen(str);
    int i = len - 1;
    int words_found = 0;
    int letter_count = 0;


    while (i >= 0 && words_found < 2) {

        while (i >= 0 && isspace((unsigned char)str[i])) {
            i--;
        }


        if (i < 0) {
            break;
        }

        words_found++;

        while (i >= 0 && !isspace((unsigned char)str[i])) {

            if (isalpha((unsigned char)str[i])) {
                letter_count++;
            }
            i--;
        }
    }

    printf("Количество букв: %d\n", letter_count);

    return 0;
}