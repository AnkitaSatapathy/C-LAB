#include<stdio.h>
int main()
{
    int i,n,prod=1;
    printf("Enter the number: ");
    scanf("%d",&n);
    i=1;
    while(i<=n)
    {
        printf("%d* ",i);
        prod=prod*i;
        i++;
    }
    printf("\nThe factorial of %d is %d",n,prod);
    return 0;
}