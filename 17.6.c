#include <stdio.h>
int main()
{
    int n1,n2,n3,i,j,temp;         
    printf("Enter the size of first array: ");
    scanf("%d",&n1);
    int a[n1];
    for(i=0;i<n1;i++) 
    {    
       printf("Enter a number: "); 
       scanf("%d",&a[i]);
    }
    printf("Enter the size of second array: ");
    scanf("%d",&n2);
    int b[n2];
    for(i=0;i<n2;i++) 
    {
       printf("Enter a  number: ");     
       scanf("%d", &b[i]);
    }
    n3=n1+n2;
    int c[n3];
    for(i=0;i<n1;i++)
    {
       c[i] = a[i];
    }
    for(i=0;i<n2;i++)
    {     
        c[i+n1]=b[i];
    }   
    printf("The merged array: ");
    for(i=0;i<n3;i++)
    {
        printf("%d ",c[i]); 
    }
    printf("\nFinal array after sorting: ");
    for(i=0;i<n3;i++)
    {
        for(j=i+1;j<n3;j++) 
        {
            if(c[i]>c[j]) 
            {
                temp = c[i];
                c[i] = c[j];
                c[j] = temp;
            }
        }
    }   
    for(i=0;i<n3;i++) 
    {
        printf("%d ",c[i]);
    }
    return 0;   
}