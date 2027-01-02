//With Return Type and Without Arguments

#include<stdio.h>
int mul()
{
    int m, n;
    printf("Enter two number: " );
    scanf("%d%d", &m,&n);
    return m*n;
} 
int main()
{
    int a= mul();
    printf("Multiple of two number:%d ", a);
    return 0;
}