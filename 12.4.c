#include<stdio.h>
int prime(int a,int i)
{
    int result;
    for(i=2;i<a;i++)
    {
       result=a%i;
       if(result==0)
       break;
    }
    return(result);
}
int main()
{
    int x,z,i;
    printf("Enter a number:");
    scanf("%d",&x);
    z=prime(x,i);
    if(z==1)
    printf("%d is prime",x);
    else
    printf("%d is composite",x);
}