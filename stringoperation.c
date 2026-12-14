#include <stdio.h>

int length(char s[])
{
    int i = 0;
    while(s[i] != '\0')
        i++;

    return i;
}

void reverse(char s[])
{
    int i, j;
    char temp;

    j = length(s) - 1;

    for(i = 0; i < j; i++, j--)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

void copy(char s1[], char s2[])
{
    int i;

    for(i = 0; s1[i] != '\0'; i++)
        s2[i] = s1[i];

    s2[i] = '\0';
}

void concatenate(char s1[], char s2[])
{
    int i, j;

    i = length(s1);

    for(j = 0; s2[j] != '\0'; j++)
        s1[i + j] = s2[j];

    s1[i + j] = '\0';
}

int palindrome(char s[])
{
    int i, j;

    j = length(s) - 1;

    for(i = 0; i < j; i++, j--)
    {
        if(s[i] != s[j])
            return 0;
    }

    return 1;
}

int equal(char s1[], char s2[])
{
    int i = 0;

    while(s1[i] != '\0' && s2[i] != '\0')
    {
        if(s1[i] != s2[i])
            return 0;

        i++;
    }

    return s1[i] == s2[i];
}

int main()
{
    char s1[100], s2[100], s3[100];

    printf("Enter first string: ");
    scanf("%99s", s1);

    printf("Enter second string: ");
    scanf("%99s", s2);

    printf("\nLength = %d", length(s1));

    copy(s1, s3);
    printf("\nCopied string = %s", s3);

    reverse(s3);
    printf("\nReverse = %s", s3);

    if(palindrome(s1))
        printf("\nPalindrome");
    else
        printf("\nNot Palindrome");

    if(equal(s1, s2))
        printf("\nStrings are equal");
    else
        printf("\nStrings are not equal");

    concatenate(s1, s2);
    printf("\nConcatenated string = %s", s1);

    return 0;
}