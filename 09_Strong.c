#include<stdio.h>
int main()
{
    int n, i,j, sum=0, digits, factorial=1,count=0;
    int dup, dup2;
    printf("Enter the Number: ");
    scanf("%d", &n);
    dup=n;
    dup2=n;
    //Counting of digit
    for(i=0; i<dup2 ; dup2/=10)
    {
        count+=1;
    }
    for(i=0; i<count ; n/=10)
    {
        
        digits=n%10;
        for(j=1; j<=digits ; j++)
        {
            factorial*=j;
        }
        sum+=factorial;
        factorial=1;
        i+=1;
    }
    if(sum==dup)
    {
        printf("%d is a Strong Number", dup);
    }
    else
    {
        printf("%d is not a Strong Number", dup);
    }
    return 0;
}
