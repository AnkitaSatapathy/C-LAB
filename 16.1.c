#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr,i,n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    ptr=(int*)malloc(n*sizeof(int));
    for(i=0;i<n;i++)
    {
        printf("Enter the elments: ");
        scanf("%d",(ptr+i));
    }
    printf("The Elements entered are: ");
    for(i=0;i<n;i++)
    {
        printf("%d, ",*(ptr+i));
    }
    free(ptr);
    return 0;
}