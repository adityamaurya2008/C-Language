#include<stdio.h>
int main()
{
    int days, years, months, rem_days;
    printf("Enter no. of Days: ");
    scanf("%d", &days);
    years=days/365;
    months= (days % 365) / 30;
    rem_days= (days % 365) % 30;
    printf("Years= %d\n  Months= %d\n  Remaining days= %d", years , months , rem_days);
    return 0;
}
