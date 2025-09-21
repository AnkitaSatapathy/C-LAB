#include<stdio.h>
int fact(int n)
{
    static int count;
    if(n==1)
    return(1);
    else
    return(n*fact(n-1));
    count++;
}
int main()
{
    int n,f,count;
    printf("Enter a number:");
    scanf("%d",&n);
    f=fact(n);
    printf("Factorial= %d\n",f);
    printf("The function is called %d times",count);
}