#include<stdio.h>  
#include<string.h>
int main()  
{  
    char s1[20],s2[20],s3[40]; 
    printf("Enter the first string: ");  
    scanf("%s",s1);  
    printf("Enter the second string: ");  
    scanf("%s",s2);  
    int i,j=0;
    for(i=0;i<strlen(s1);i++)
    {
        s3[j]=s1[i];
        j++;
    }
    for(i=0;i<strlen(s2);i++)  
    {     
        s3[j]=s2[i];  
        j++;  
    } 
    s3[j]='\0';  
    printf("The concatenated string is %s",s3);  
    return 0;  
}
