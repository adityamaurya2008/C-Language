#include<stdio.h>
int main()
{
    int radius;
    float area,circ;
    printf("Enter the Radius:");
    scanf("%d", &radius);
    area= 3.14 *radius *radius;
    circ= 2 * 3.14 * radius;
    printf("Area of Circle:%f\n", area);
    printf("Circumference of Circle:%f", circ);
    return 0;
}