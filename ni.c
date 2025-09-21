#include<stdio.h>
#include<string.h>
int main()
{
    char s[50];
    printf("Enter the sentence: ");
    scanf("%[^\n]%*c",&s);
    for(int i=0;i<strlen(s);i++)
    {
        if(s[i]!=' ')
        printf("%c",s[i]);
        else
        printf("  ");  
    }
}