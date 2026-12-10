#include<stdio.h>
int main()
{
    int n;
    printf("Enter the no.: ");
    scanf("%d",&n);
    int revno=0;
    int dup=n;
    while(n>0){
        int ld=n%10;
        revno=(revno*10)+ld;
        n=n/10;
    }
if(dup==revno){
    printf("Palindrome Number");
}else
{
    printf("Not a Palindrome Nmber");
}
return 0;
}
