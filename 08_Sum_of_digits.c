#include<stdio.h>
int main()
{
    int n,i,sum=0, digits, temp;
    printf("");
    scanf("%d", &n);
    temp=n;
    for(i=0 ; i<n ; n/=10)
    {
        digits=n%10;
        sum+=digits;
    }
    printf("Sum of Digits: %d", sum);
    return 0;
}
