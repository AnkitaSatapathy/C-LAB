#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr,i,n,large,m;
    printf("How many numbers?: ");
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
    large=*ptr;
    for(i=0;i<n;i++)
    {
        if(*(ptr+i)>large)
        large=*(ptr+i);
    }
    printf("\nlargest element=%d",large);
    printf("\nEnter the updated size: ");
    scanf("%d",&m);
    ptr=(int*)realloc(ptr,m*sizeof(int));
    for(i=n;i<m;i++)
    {
        printf("Enter a value: ");
        scanf("%d",(ptr+i));
    }
    printf("The values entered are: ");
    for(i=n;i<m;i++)
    {
        printf("%d, ",*(ptr+i));
    }
    large=*ptr;
    for(i=n;i<m;i++)
    {
        if(*(ptr+i)>large)
        large=*(ptr+i);
    }
    printf("\nlargest element=%d",large);
    free(ptr);
    return 0;
}