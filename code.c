#include<stdio.h>
int main()
{
    int i,n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int a[n],b[n];
    int *ptr=&a[n];int *p=&b[n];
    for(i=0;i<n;i++)
    {
        printf("Enter the array elements: ");
        scanf("%d",(ptr+i));
    }
    printf("Array elements are:\n");
    for(i=0;i<n;i++)
    {
        printf("%d  ",*(ptr+i));
    }
    for(i=0;i<n;i++)
    {
        *p=*(ptr-i-1);
    }
    printf("\nReversed array is : ");
    for(i=0;i<n;i++)
    {
        printf("%d  ",*(p+i));
    }
}