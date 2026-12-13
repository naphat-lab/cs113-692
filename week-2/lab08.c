#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char size_str[10], pepperoni_str[10], cheese_str[10], mushroom_str[10];
    int size, pepperoni, cheese, mushroom;
    double diameter, area, extracost, cost, price;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size_str, 10, stdin);
    size = atoi(size_str);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(pepperoni_str, 10, stdin);
    pepperoni = atoi(pepperoni_str);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(cheese_str, 10, stdin);
    cheese = atoi(cheese_str);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(mushroom_str, 10, stdin);
    mushroom = atoi(mushroom_str);

    if (size == 1)
    {
        diameter = 10;
    }
    else if (size == 2)
    {
        diameter = 16;
    }
    else
    {
        diameter = 20;
    }

    extracost = 0;

    if (pepperoni == 1)
    {
        extracost = extracost + 0.5;
    }

    if (cheese == 1)
    {
        extracost = extracost + 0.25;
    }

    if (mushroom == 1)
    {
        extracost = extracost + 0.30;
    }

    area = M_PI * diameter * diameter / 4;

    cost = 5 + (2 * area) + (extracost * area);

    price = 1.5 * cost;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.\n");

    return 0;
}