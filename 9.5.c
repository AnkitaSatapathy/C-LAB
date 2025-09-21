#include<stdio.h>
#include<limits.h>
int main()
{
    int i,large,sl,n;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        printf("Enter array element: ");
        scanf("%d",&a[i]);
    }
    large=sl=INT_MIN;
    for(i=0;i<n;i++)
    {
        if(a[i]>large)
        {
            sl=large;
            large=a[i];
        }
        else if(a[i]>sl&&a[i]<large)
        sl=a[i];    
    }
    printf("\nLargest=%d",large);
    printf("\nSecond largest=%d",sl);
}