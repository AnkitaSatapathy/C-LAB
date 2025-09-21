#include<stdio.h>
int main()
{
    FILE *fp;
    fp=fopen("Resume.txt","w");
    fprintf(fp,"Ankita ");
    fprintf(fp,"Satapathy");
    fclose(fp);
}