#include <stdio.h> 
void sort(int n,int *p) 
{ 
    int i,j,temp; 
    for(i=0;i<n;i++) 
    { 
        for(j=i+1;j<n;j++) 
        { 
            if(*(p+j)<*(p+i)) 
            { 
                temp=*(p+i); 
                *(p+i)=*(p+j); 
                *(p+j)=temp; 
            } 
        } 
    } 
    printf("\nSorted array: ");
    for(i=0;i<n;i++) 
    printf("%d ",*(p+i)); 
} 
int main() 
{ 
    int n,i;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&a[i]);
    } 
    printf("Unsorted array: ");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    } 
    sort(n,a);  
} 