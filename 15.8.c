#include <stdio.h>
void power(int *base,int *exponent,int *result) 
{
    *result=1;
    while(*exponent>0) 
    {
        *result*=*base;
        (*exponent)--;
    }
}
int main() 
{
    int base,exponent,result;
    printf("Enter the base number: ");
    scanf("%d",&base);
    printf("Enter the exponent: ");
    scanf("%d",&exponent);
    power(&base,&exponent,&result);
    printf("Power function is %d",result);
    return 0;
}