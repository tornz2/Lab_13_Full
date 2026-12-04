#include <locale.h>
#include <stdio.h>
#include <windows.h>


int main(){
    setlocale(LC_ALL, ".UTF8");

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char string[300];
    char *symb = string, *a = string;
    int flag = 1;

    puts("Строка");
    fgets(string, 300, stdin);

    while (*symb != '\0')
    {
        int eto_void = (*symb == ' ' || *symb == '\t') ? 1 : 0;

        if (eto_void == 0 && flag){
            flag = 0;
        } else{
            *a = *symb;
            a++;
            flag = eto_void;
        }

        *symb++;
    }
    
    *a = '\0';
    
    printf("%s", string);

    return 0;
}