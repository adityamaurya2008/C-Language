#include<stdio.h>
int main()
{
    int n,i, T1=0,T2=1, Terms;
    printf("");
    scanf(" %d",  &n);
    for(i=1; i<=n ; i++)
    {
        printf(" %d", T1);
        Terms=T1+T2;
        T1=T2;
        T2=Terms;
    }
    return 0;
}