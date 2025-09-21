#include<stdio.h>
int x,y,result,z;
int sum()
{
    result=x+y;
    return(result);
}
int main()
{
    printf("Enter the first number: ");
    scanf("%d",&x);
    printf("Enter the second number: ");
    scanf("%d",&y);
    z=sum(x,y);
    printf("The sum is %d",z);
}
