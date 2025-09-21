#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr,i,n;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    ptr=(int*)calloc(n,sizeof(int));
    for(i=0;i<n;i++)
    {
        printf("Enter a value: ");
        scanf("%d",(ptr+i));
    }
    printf("The values entered are: ");
    for(i=0;i<n;i++)
    {
        printf("%d, ",*(ptr+i));
    }
    free(ptr);
    return 0;
}