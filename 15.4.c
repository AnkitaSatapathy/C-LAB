#include <stdio.h>
int main()
{
    int n,i,j,count;
    printf("Enter the size of the array: ");
    scanf("%d",&n); 
    int *a[n],b[n];
    for(i=0;i<n;i++)
    {
        printf("Enter a number: ");
        scanf("%d",&a[i]);
        b[i]=-1;
    }
    for(i=0;i<n;i++)
    {
        count=1;
        for(j=i+1;j<n;j++)
        {
            if(a[i]==a[j])
            {
                count++;
                b[j]=0;
            }
        }
        if(b[i]!=0)
        {
            b[i]=count;
        }
    }
    printf("Frequency of all elements of array:\n");
    for(i=0;i<n;i++)
    {
        if(b[i]!=0)
        {
            printf("%d occurs %d times\n",a[i],b[i]);
        }
    }
    return 0;
}