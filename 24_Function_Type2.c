//Without Return type and with Arguments

#include<stdio.h>
void sub(int m, int n)
{
    printf("Sub of %d and %d= %d", m, n, m-n);
}
int main()
{
    int a,b;
    printf("Enter two numbers:");
    scanf("%d %d", &a,&b);
    sub(a,b);
    return 0;
}