#include<stdio.h>
int i,count,flag,result;
int func(char *s2[],int j)
{
    char *ptr,*a;
    ptr=s2;
    for(j=0;*ptr!='\0';j++)
    {
        count++;
    }
    for(j=0;j<count;j++)
    {
        if(s2[j]!=s2[count-j-1])
        {
            flag=1;
            break;
        }
    }
    if(flag==1)
    return(1);
    else
    return(0);
}
int main()
{
    char s1[20];
    printf("Enter a string: ");
    scanf("%s",s1);
    printf("String entered is ");   
    for(i=0;s1[i]!='\0';i++)
    {
        printf("%c",s1[i]);
    }  
    result=func(s1,i);
    if(result==1)
    printf("\n%s is not a pallindrome",s1);
    else
    printf("\n%s is a pallindrome",s1);
}