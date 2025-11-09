#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include "Header.h"
using namespace std;

int FindThirdComma(char* s)
{
    int count = 0;
    int pos = 0;       // позиція початку пошуку
    char* t;

    while (t = strchr(s + pos, ',')) // шукаємо кому
    {
        pos = t - s + 1;             // позиція наступного символу після коми
        count++;
        if (count == 3)              
            return t - s;            // повертаємо індекс
    }
    return -1; // якщо менше трьох ком
}

char* ReplaceCommas(char* s)
{
    char* t = new char[strlen(s) * 2 + 1]; // резервуємо пам'ять
    char* p;
    int pos1 = 0;  // позиція початку пошуку
    int pos2 = 0;
    *t = 0;        // початково порожній рядок

    while (p = strchr(s + pos1, ',')) // шукаємо кому
    {
        pos2 = p - s + 1;             // позиція наступного символу після коми
        strncat(t, s + pos1, pos2 - pos1 - 1); // копіюємо символи до коми
        strcat(t, "**");              // додаємо "**" замість коми
        pos1 = pos2;                  // переносимо початок ще не скопійованого фрагмента на позицію після коми
    }

    strcat(t, s + pos1);              // додаємо залишок рядка після останньої коми
    strcpy(s, t);                     // копіюємо назад у початковий рядок
    return t;
}

int main()
{
    char str[201];
    cout << "Enter string:" << endl;
    cin.getline(str, 200);

    int index = FindThirdComma(str);
    if (index == -1)
        cout << "There are less than three commas in the string." << endl;
    else
        cout << "The third comma is at position: " << index << endl;

    char* dest = new char[strlen(str) * 2 + 1];
    dest = ReplaceCommas(str);

    cout << "Modified string (result): " << dest << endl;

    delete[] dest;
    return 0;
}
