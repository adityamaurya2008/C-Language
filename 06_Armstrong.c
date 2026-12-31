#include<stdio.h>
int main()
{
    int n,i, digits=0,sum, temp, rem;
    printf("Enter the Number: ");
    scanf("%d", &n);
    //Counting the digit
   for (temp=n; temp<n ; temp/=10)
   {
   digits++;
   }
   //Sum of the digit^total no. of digit
    for(temp = n ; temp > 0; temp /= 10) {
        rem = temp % 10;
        int p = 1;
        for (int i = 0; i < digits; i++)
            p *= rem;
        sum += p;
    }

    if (sum == n && n >= 0){
        printf("%d is an Armstrong number.\n", n);
    }
    else{
        printf("%d is not an Armstrong number.\n", n);
    }
    return 0;
 }
