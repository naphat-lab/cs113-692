#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
    char sticker_str[20], price_str[20];
    int sticker, discount, left;
    double price, total;

    fgets(sticker_str, 20, stdin);
    fgets(price_str, 20, stdin);

    sticker = atoi(sticker_str);
    price = atof(price_str);

    if (sticker >= 9)
    {
        discount = 40;
        left = sticker - 9;
    }
    else if (sticker >= 6)
    {
        discount = 30;
        left = sticker - 6;
    }
    else if (sticker >= 3)
    {
        discount = 20;
        left = sticker - 3;
    }
    else if (sticker >= 2)
    {
        discount = 15;
        left = sticker - 2;
    }
    else if (sticker >= 1)
    {
        discount = 10;
        left = sticker - 1;
    }
    else
    {
        discount = 0;
        left = sticker;
    }

    total = price - (price * discount / 100);

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", total);
    printf("And you have %d stickers left.\n", left);

    return 0;
}
