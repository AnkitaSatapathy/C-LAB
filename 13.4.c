#include<stdio.h>
int add(int n)
{
    if(n==1)
    return(1);
    else
    return(n+add(n-1));
}
int main()
{
    int n,f;
    printf("Enter the number of terms:");
    scanf("%d",&n);
    f=add(n);
    printf("Sum of 1+2+3+...+%d+%d=%d",n-1,n,f);
}