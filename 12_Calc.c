#include<stdio.h>
int main()
{
    float a, b;
    char op;
    printf("Enter first No.: ");
    scanf("%f", &a);
    printf("Enter Operation: ");
    scanf(" %c", &op);
    printf("Enter second No.: ");
    scanf("%f", &b);
    switch (op)
    {
    case '+':
        printf("Sum of Digit: %f", a+b);
        break;
    case '-':
        printf("Sub of Digit: %f", a-b);
        break;
    case '*':
        printf("Multiple of Digit: %f", a*b);
        break;
    case '/':
        printf("Division of Digit: %f", a/b);
        break;
    
    default:
        printf("Invalid Operation");
    }
    return 0;
}