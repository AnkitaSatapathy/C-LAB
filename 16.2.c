#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr,i,n,large;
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
    for(i=1;i<n;i++)
    {
        if(large<*(ptr+i))
        large=*(ptr+i);
    }
    printf("\nlargest element=%d",large);
    free(ptr);
    return 0;
}