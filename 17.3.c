#include<stdio.h>
int main()
{
   int pos,i,n,x;
   printf("Enter the number of elements:");
   scanf("%d",&n);
   int a[n];
   for(i=0;i<n;i++)
   {
      printf("Enter a number: ");
      scanf("%d",&a[i]);
   }
   printf("The array is: ");
   for(i=0;i<n;i++)
   {
      printf("%d ",a[i]);
   }
   printf("\nEnter the element to be inserted: ");
   scanf("%d",&x);
   printf("Enter the position: ");
   scanf("%d",&pos);
   for(i=n-1;i>=pos-1;i--)
   {
      a[i+1]=a[i];
   }
   a[pos-1]=x;
   printf("Final array after insertion is: ");
   for(i=0;i<=n;i++)
   {
      printf("%d ",a[i]);
   }
   return 0;
}