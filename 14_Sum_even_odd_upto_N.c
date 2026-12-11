#include<stdio.h>
int main ()
{
    int N , evensum=0, oddsum=0, i;
    printf("");
    scanf("%d", &N);
    for(i=1 ; i<=N ; i++)
    {
        if(i%2==0)
        {
          evensum+=i;
        }
        else
        {
           oddsum+=i;
        }
    }
    printf("Even sum upto %d : %d\n", N, evensum);
    printf("Odd sum upto %d : %d", N, oddsum);
    return 0;
}