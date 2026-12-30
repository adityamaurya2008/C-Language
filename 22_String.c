#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char str1[100], str2[100];

    //FOR INPUT OF STRING.
    printf("Enter two strings: ");
    scanf("%99s %99s", str1, str2);

    printf("The first string: %s\n", str1);
    printf("The second string: %s\n", str2);

    //FOR COPPYING A STRING FROM STRING 2 TO 1.
    // strcpy(str1,str2);
    // printf("%s\n", str1);

    //FOR CONCATINATION OF TWO STRING INTO STRING 1.
    // strcat(str1,str2);
    // printf("%s", str1);

    //FOR FINDING THE LENGTH OF STRING.
    int n=strlen(str1);
    printf("%d\n", n);

    //FOR COMPARING TWO STRING.
    int m= strcmp(str1,str2);
    printf("%d\n", m);

    //FOR CONVERTING THE STRING FROM LOWER CASE TO UPPER CASE.
    for (int i = 0; str1[i]!='\0'; i++) 
    {
    str1[i] = toupper(str1[i]);
    }
    printf("%s\n", str1);
    
    //FOR CONVERTING THE STRING FROM UPPER CASE TO LOWER CASE.
    for (int i = 0; str2[i]!='\0'; i++) 
    {
    str2[i] = tolower(str2[i]);
    }
    printf("%s\n", str2);
    return 0;
}