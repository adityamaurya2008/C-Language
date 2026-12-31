#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the Alphabet: ");
    scanf("%c", & ch);
    if( ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' || ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
    printf("The Alphabet is Vowel");
    else
    printf("The Alphabet is Consonent");
    return 0;
}
