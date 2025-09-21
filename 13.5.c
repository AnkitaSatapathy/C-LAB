#include<stdio.h>
int i,n;
int search(int B[],int key)
{
    for(i=0;i<n;i++)
    {
        if(B[i]==0)
        break;
    }
    if(i==n)
    return(1);
    else
    return(0);
}
int main()
{
    printf("Enter the value of n: ");
    scanf("%d",&n);
    int A[n],key,result;
    for(i=0;i<n;i++)
    {
        printf("Enter a number: ");
        scanf("%d",&A[i]);
    }
    printf("Enter the key:");
    scanf("%d",&key);
    result=search(A,key);
    if(result==1)
    printf("%d is Found in the array",key);
    else
    printf("%d is Not found in the array",key);
}