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
    FILE *fp1;
    fp1=fopen("copy.txt","a");
    while((c=getc(fp1))!=EOF)
    {
        printf("%c",c);
    }
    fclose(fp1);
}