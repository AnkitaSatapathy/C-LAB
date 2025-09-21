#include<stdio.h>
int count,i;
int length(char B[])
{
    for(i=0;B[i]!='\0';i++)
    {
        count++;
    }
    return(count);
}
int main()
{
    char A[10];
    int result;
    printf("Enter a string:");
    scanf("%s",&A);
    printf("The entered string is: ");
    for(i=0;A[i]!='\0';i++)
    {
        printf("%c",A[i]);
    }
    result=length(A);
    printf("\nThe length is %d",result);
}