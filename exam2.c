#include<stdio.h>
int main()
{
    int n,i,num,pos;
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    int A[n];
    for(i=0;i<n;i++)
    {
        printf("Enter array elements: ");
        scanf("%d",&A[i]);
    }
    printf("\nThe sorted array is:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",A[i]);
    }
    printf("\nEnter the element to be inserted: ");
    scanf("%d",&num);
    printf("Enter the position of insertion: ");
    scanf("%d",&pos);
    for(i=n-1;i>=pos-1;i--)
    {
        A[i+1]=A[i];
    }
    A[pos-1]=num;
    printf("The inserted array is:\n");
    for(i=0;i<n+1;i++)
    {
        printf("%d ",A[i]);
    }
    return 0;
}