#include<stdio.h>  
int main()  
{  
    int n,i,*p;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    int a[n];   
    for(i=0;i<n;i++)  
    { 
        printf("Enter a number:");
        scanf("%d",&a[i]);  
    } 
    printf("Original array: ");
    for(i=0;i<n;i++)  
    { 
        printf("%d ",a[i]);  
    } 
    printf("\n");
    p=&a[n-1];  
    printf("Reversed array: ");  
    for(i=0;i<n;i++)
    {
        printf("%d ",*p--);  
    } 
    return 0;  
}  