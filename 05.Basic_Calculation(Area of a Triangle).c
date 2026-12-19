#include <stdio.h>

int main()
{
double base, height, area;

printf("Enter base: ");
scanf("%lf", &base);

printf("Enter height: ");
scanf("%lf", &height);

area = 0.5 * base * height;

printf("Area of Triangle = %.2lf\n", area);

return 0;

}
