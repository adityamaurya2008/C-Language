#include<stdio.h>
int main()
{
    int N, i, sum=0;
    printf("");
    scanf("%d", &N);
    if(N>0)
    {
        for(i=1; i<=N ; i++)
        {
            sum+=i;
        }
        printf("Sum till %d Natural no. : %d", N, sum);
    }
    else
    {
        printf("The no. is not Natural");
    }
    return 0;
}