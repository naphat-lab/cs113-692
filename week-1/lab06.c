#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
int b50 = amount / 50;
    amount %= 50;

    int b20 = amount / 20;
    amount %= 20;

    int b5 = amount / 5;
    amount %= 5;

    int b1 = amount;

    printf("1: %d\n5: %d\n20: %d\n50: %d\n", b1, b5, b20, b50);




  return 0;
}