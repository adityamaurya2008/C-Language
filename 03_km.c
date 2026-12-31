#include<stdio.h>>
int main ()
{
    float km, miles ;
    printf("Enter dist in km:");
    scanf("%f", &km);
    miles= km * 0.6213;
    printf("Dist in Miles: %f\n", miles);
    return 0;
}
