#include <stdio.h>

int main()
{
    double num, square;

    printf("enter a number=");

    scanf("%lf", &num);

    square = num * num;

    printf("Square = %f\n", square);

    return 0;
}
