#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter the array size:");
    scanf("%d",&n);
    int a[n];
    printf("Enter array element: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int key;
    printf("Enter the element to be searched: ");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        break;
    }
    if(i==n)
    {
        printf("Element not found\n");
        printf("Enter position of insertion: ");
        scanf("%d",&j);
        for(i=0;i<n+1;i++){
            a[j+1]=a[j];
        }
        a[j]=key;
        printf("Array after insertion is: ");
        for(i=0;i<n+1;i++){
            printf("%d   ",a[i]);
        }
    }
    else
    printf("Element is present in the array\n");
    int k;
    printf("\nEnter the position of deletion: ");
    scanf("%d",&k);
    for(i=0;i<n-1;i++)
    {
            a[k]=a[k+1];
    }
    printf("Array after deletion is: ");
    for(i=0;i<n;i++)
    {
        printf("%d  ",a[i]);
    }
    return 0;
}