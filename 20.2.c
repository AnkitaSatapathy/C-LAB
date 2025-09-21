#include<stdio.h>
float getLarge(float *p, int m, int n)
{
 float lg = *p;
 int i,j;
 for(i=0;i< m;i++)
 {
  for(j=0;j< n;j++)
  {
   if(*(p+10*i+j)>lg)
   {
    lg = *(p+10*i+j);
   }
  }
 }
 return lg;
}
float getSmall(float *p, int m, int n)
{
 float sm = *p;
 int i,j;
 for(i=0;i< m;i++)
 {
  for(j=0;j< n;j++)
  {
   if(*(p+10*i+j)< sm)
   {
    sm = *(p+10*i+j);
   }
  }
 }
 return sm;
}
int main()
{
 float a[10][10],large, small;
 int m,n,i,j;
 printf("Enter row and column size:\n");
 scanf("%d%d", &m, &n);
 for(i=0; i< m; i++)
 {
  for(j=0; j< n; j++)
  {
   printf("a[%d][%d]=",i,j);
   scanf("%f",&a[i][j]);
  }
 }
 large = getLarge(&a[0][0], m, n);
 small = getSmall(&a[0][0], m, n);
 printf("Large value in matrix is: %0.3f\n", large);
 printf("Small value in matrix is: %0.3f\n", small);
 int num1, num2, hcf, lcm, z;
 num1=large;
 num2=small;
 for(z=1; z<=num1; z++)
 {
  if(num1%z==0 && num2%z==0)
		{
		   	hcf = z;
		}
 }
 lcm = (num1 * num2)/hcf;
 printf("HCF = %d and LCM = %d", hcf, lcm);
 return 0;
}
