#include<stdio.h>
int *large,i,n,*a[20];
int **largest(int *b[],int i)
{
    large=b[0];
    *large=*b[0];
    for(i=1;i<n;i++)
    {
        if(*large<*b[i])
        *large=*b[i];
    }
    printf("largest element=%d",*large);
}
int main()
{
    printf("Enter the no.of elements: ");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&a[i]);
    }
    largest(a,i);
}