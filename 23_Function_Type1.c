//Without Return Type and Without Arguments
#include <stdio.h>
void sum()
{
    int number1, number2, total;

    printf("Enter two numbers: ");
    scanf("%d %d", &number1, &number2);

    total = number1 + number2;
    printf("Sum = %d\n", total);
}

int main()
{
    sum();
    return 0;
}