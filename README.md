# Лабораторная работа №13
---

## 1. Вариант

**Вариант 5**

---

## 2. Условие задачи

![Условие задачи 1-я часть](source/lab13_1.png)
![Условие задачи 2-я часть](source/lab13_2.png)

---

## 3. Блок-схема

* **Блок-схема Main:**
  <p align="center">
  <img src="source/13_main.svg" alt="Main:" width="400">
</p>

---

## 4. Реализация программы

```c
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
```

---

## 5. Результат работы программы

**Входные данные (контрольный пример):**
```text
string = "one, two, three, four, five"
```

**Консольный вывод:**

```text
Строка
```
```text
ne, wo, hree, our, ive
```
---

## 6. Информация о разработчике

*Бурыкин Александр бТИИ-262*
