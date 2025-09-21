#include <stdio.h>
int is_Palindrome(char *s2)
{
    char *p,*a;
    p=s2;
    for(;*p!='\0';++p){}
    --p;
    for(a=s2;p>=a;) 
    {
        if(*p==*a) 
        {
            --p;
            a++;
        }
        else
        break;
    }
    if(a>p)
    return(1);
    else
    return(0);
}
int main()
{
    char s1[20];
    int i,z;
    printf("Enter a string:");
    scanf("%s",s1);
     printf("String entered is ");   
    for(i=0;s1[i]!='\0';i++)
    {
        printf("%c",s1[i]);
    }  
    z=is_Palindrome(s1);
    if(z==1)
    printf("\n%s is a Palindrome",s1);
    else
    printf("\n%s is not a Palindrome",s1);
}