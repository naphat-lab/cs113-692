#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char salary_str[30];
    double salary, tax;

    fgets(salary_str, 30, stdin);
    salary = atof(salary_str);

    if (salary < 0)
    {
        printf("Error: Salary must be greater or equal to 0");
    }
    else if (salary <= 300000)
    {
        tax = salary * 0.05;
        printf("%.2f", tax);
    }
    else
    {
        tax = (300000 * 0.05) + ((salary - 300000) * 0.10);
        printf("%.2f", tax);
    }

    return 0;
}
