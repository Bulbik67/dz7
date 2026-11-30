#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

char* getDigitName(int digit);

int main(void)
{
    int digit;
    char* name;

    setlocale(LC_ALL, "");

    printf("Введите цифру (0-9): ");
    scanf("%d", &digit);

    name = getDigitName(digit);

    if (name != NULL)
    {
        printf("Цифра %d - это %s\n", digit, name);
    }
    else
    {
        printf("Ошибка: цифры с номером %d не существует\n", digit);
    }

    return 0;
}


char* getDigitName(int digit)
{
    char* name;

    switch (digit)
    {
    case 0: name = "zero"; break;
    case 1: name = "one"; break;
    case 2: name = "two"; break;
    case 3: name = "three"; break;
    case 4: name = "four"; break;
    case 5: name = "five"; break;
    case 6: name = "six"; break;
    case 7: name = "seven"; break;
    case 8: name = "eight"; break;
    case 9: name = "nine"; break;
    default: name = NULL; break;
    }

    return name;
}