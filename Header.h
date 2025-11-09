#pragma once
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
