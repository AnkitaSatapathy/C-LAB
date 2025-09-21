#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr,*p,*q,i,n;
    printf("Enter the number of elements of the array: ");
    scanf("%d",&n);
    ptr=(int*)calloc(n,sizeof(int));
    printf("Enter the elements of the first array:\n");
    for(i=0;i<n;i++)
    {
        printf("Enter a value: ");
        scanf("%d",(ptr+i));
    }
    printf("The values of the first array entered are: ");
    for(i=0;i<n;i++)
    {
        printf("%d, ",*(ptr+i));
    }
    p=(int*)calloc(n,sizeof(int));
    printf("\nEnter the elements of second array:\n");
    for(i=0;i<n;i++)
    {
        printf("Enter a value: ");
        scanf("%d",(p+i));
    }
    printf("The values of the second array entered are: ");
    for(i=0;i<n;i++)
    {
        printf("%d, ",*(p+i));
    }
    q=(int*)calloc(n,sizeof(int));
    printf("\nThe sum is: ");
    for(i=0;i<n;i++)
    {
        *(q+i)=*(ptr+i)+*(p+i);
        printf("%d ",*(q+i));
    }
    free(ptr);
    free(p);
    free(q);
    return 0;
}