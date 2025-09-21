#include<stdio.h>  
int main()  
{    
    int pos,i,n;  
    printf("Enter the number of elements in an array: ");  
    scanf("%d",&n);
    int a[n];  
    for(i=0;i<n;i++)  
    {   
        printf("Enter a value: ");    
        scanf("%d",&a[i]);  
    }  
    printf("Enter the position of deletion: ");  
    scanf("%d",&pos);  
    if(pos>=n+1)  
    {  
        printf("Deletion is not possible in the array");  
    }  
    else  
    {  
        for(i=pos-1;i<n-1;i++)  
        {  
            a[i]=a[i+1];
        }  
        printf("The resultant array is: ");   
        for(i=0;i<n-1;i++)  
        {   
            printf("%d ",a[i]);  
        }  
    }  
    return 0;  
}  
