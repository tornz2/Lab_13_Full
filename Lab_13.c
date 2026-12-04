#include <locale.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <windows.h>


int def_1();

int def_2();

int def_3();


int main(){
    setlocale(LC_ALL, ".UTF8");

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    def_1();
    // def_2();
    // def_3();

    return 0;
}


int def_1(){
    char name[500], greeting[300], rev_name[500];
    
    
    puts("Пожалуйста, введите ваше имя: ");

    scanf("%49s", name);
    int len = strlen(name);

    for (int i = 0; i < len; i++){
        rev_name[i] = name[len - (i+1)];
    }
    rev_name[len] = '\0';

    for (int i = 0; i < (32 - len); i++){
        strcat(rev_name, "!");
    }

    for(char *co = rev_name; *co != '\0'; co++){
        if (*co >= 'a' && *co <= 'z'){
            *co = *co - ('a' - 'A');
        }
    }

    strcpy(greeting, "Привет, ");
    strcat(greeting, rev_name);

    printf("%s", greeting);
}
