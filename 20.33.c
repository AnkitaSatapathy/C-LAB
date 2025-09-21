#include <stdio.h> 
void sort_(int a , int *ptr) ;
void sort(int a , int *ptr) 
{ 
    int i, j, t; 
    for (i=0; i<a;i++) 
    { 
  
        for (j=i+1;j<a;j++) 
        { 
            if((ptr+j)<(ptr+i)) 
            { 
                t = *(ptr + i); 
                *(ptr + i) = *(ptr + j); 
                *(ptr + j) = t; 
            } 
        } 
    } 
    for (i = 0; i < a; i++) {
        printf("%d ", *(ptr + i)); 
}
printf("\n");
} 
int main() 
{ 
    int n,i;
    printf("Enter required n:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&a[i]);
    } 
    sort(n,a); 
    sort_(n,a);
    return 0; 
}

void sort_(int a , int *ptr) 
{ 
    int i, j, t; 
    for (i=0; i<a;i++) 
    { 
  
        for (j=i+1;j<a;j++) 
        { 
            if((ptr+j)>(ptr+i)) 
            { 
                t = *(ptr + i); 
                *(ptr + i) = *(ptr + j); 
                *(ptr + j) = t; 
            } 
        } 
    } 
    for (i = 0; i < a; i++) 
        printf("%d ", *(ptr + i)); 
}
