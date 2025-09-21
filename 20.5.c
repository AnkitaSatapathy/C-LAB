#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp;
    fp=fopen("C://New folder//Resume.txt","r");
    if(fp==NULL)
    {
        printf("File cannot be opened");
        exit(0);
    }
    char c;
    while((c=getc(fp))!=EOF)
    {
        printf("%c",c);
    }
}