#include <stdio.h>
void swap(int *a,int size) 
{
    int i,temp;
    for(i=0;i<size-1;i=i+2) 
    {
        temp=*(a+i);
        *(a+i)=*(a+i+1);
        *(a+i+1)=temp;
    }
}
int main() 
{
    int n,i,temp;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&a[i]);
    } 
    int size=sizeof(a)/sizeof(a[0]);
    printf("Original Array: ");
    for(i=0;i<n;i++) 
    {
        printf("%d ",*(a+i));
    }
    printf("\n");
    for(i=0;i<size-1;i=i+2) 
    {
        temp=*(a+i);
        *(a+i)=*(a+i+1);
        *(a+i+1)=temp;
    }
    printf("Swapped Array: ");
    for(i=0;i<n;i++) 
    {
        printf("%d ",*(a+i));
    }
    printf("\n");
    return 0;
}