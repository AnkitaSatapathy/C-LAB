#include <stdio.h> 
int *large,n,i;
int largest(int b[],int j)
{
  large=b;
  *large=*b;
  for(j=1;j<n;j++)
  {
    if(*(b+j)>*large)
    {
      *large=*(b+j);
    }
  }
}
int main()
{
  printf("Enter the value of n: ");
  scanf("%d",&n);
  int a[n];
  for(i=0;i<n;i++)
  {
    printf("Enter a number: ");
    scanf("%d",&a[i]);
  }
  largest(a,i);
  printf("Largest element is %d",*large);
}