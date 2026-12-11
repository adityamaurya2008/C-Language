#include<stdio.h>
int main()
{
    int a,b, rev;
    printf("Enter two numbers: ");
    scanf("%d %d", &a , &b);
    printf("Before Swapping: %d and %d\n", a, b);
    rev=a;
    a=b;
    b=rev;
    printf("After Swapping: %d and %d", a, b);
    return 0;
}