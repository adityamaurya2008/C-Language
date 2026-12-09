#include<stdio.h>
int main()
{
    float sub1,sub2,sub3,sub4,sub5,sum,percentage;
    printf("Enter marks:");
    scanf("%f%f%f%f%f", &sub1, &sub2, &sub3, &sub4, &sub5);
    sum=(sub1+sub2+sub3+sub4+sub5);
    percentage=(sum/500)*100;
    printf("Total Marks:%f\n", sum);
    printf("Total Percentage: %f %%", percentage);
    return 0;
}