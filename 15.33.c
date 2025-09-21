#include<stdio.h>
void string(char *b,char *a)
{
    while(*a)
    {
        *b=*a;        
        a++;        
        b++;
    }    
    *b='\0';
}
int main()
{
    char x[20],y[20],i;    
    printf("Enter source string: "); 
    scanf("%s",x);
    printf("String entered is ");   
    for(i=0;x[i]!='\0';i++)
    {
        printf("%c",x[i]);
    }  
    string(y,x);    
    printf("\nThe copied string is %s",y);    
    return 0;
}

