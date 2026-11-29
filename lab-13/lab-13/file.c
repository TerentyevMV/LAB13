#include <stdio.h>
#include <locale.h>
#include <string.h>

char task1(char* name, char* greeting);
char task2(char* name, char* greeting);

int main() {

    setlocale(LC_ALL, ".UTF-8");

    char name[10];
    char greeting[40];

    task1(name, greeting);
    task2(name, greeting);
    return 0;
}

char task1(char* name, char* greeting) {


    puts("Пожалуйста, введите ваше имя:");
    scanf("%49s", name);

    for (int i = 0; i < strlen(name); i++) {
        name[i] = toupper(name[i]);
    }

    strcpy(greeting, "Привет, ");


    strcat(greeting, name);
    puts(greeting);

    for (int i = 0; i < 40; i++) {

        if (greeting[i] == 0) continue;
        greeting[i] = '!';
    }
    puts(greeting);

    return ' ';
}

char task2(char* name, char* greeting) {
    puts("Пожалуйста, введите ваше имя:");
    scanf("%49s", name);

    for (int i = 0; i < strlen(name); i++) {

        if (i < (int)strlen(name) / 2) name[i] = tolower(name[i]);
        else name[i] = toupper(name[i]);
    }

    strcpy(greeting, "Привет, ");


    strcat(greeting, name);
    puts(greeting);

    for (int i = 0; i < 40; i++) {

        if (greeting[i] == 0) continue;
        greeting[i] = '!';
    }
    puts(greeting);

    return ' ';
}