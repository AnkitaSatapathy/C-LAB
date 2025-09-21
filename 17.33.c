#include <stdio.h>
int main()
{
    int i, x, pos, n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    { 
        printf("Enter a value: ");
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    { 
        a[i+1]=a[i];
    }
    printf("The elements entered are: ");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\nEnter the element to be inserted: ");
    scanf("%d",&x);
    printf("Enter the position: ");
    scanf("%d",&pos);
    n++;
    for(i=n-1;i>=pos;i--)
    {
        a[i]=a[i-1];
    }
    a[pos-1]=x;
    printf("The array is: ");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}