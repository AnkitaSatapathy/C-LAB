#include<stdio.h>
struct distance
{
   int km;
   int m;
};
void compare(struct distance d1,struct distance d2)
{
   if(d1.km>d2.km)
   printf("First distance is greater.");
   else if(d1.km<d2.km)
   printf("Second distance is larger");
   else
   {
      if(d1.m>d2.m)
      printf("First distance is greater");
      else if(d1.m<d2.m)
      printf("Second distance is greater");
      else
      printf("Both distances are equal");
   }
}
int main()
{
   struct distance t1,t2;
   printf("Enter the First distance in km:m= ");
   scanf("%d %d",&t1.km,&t1.m);                   
   printf("Enter the Second distance in km:m= ");
   scanf("%d %d",&t2.km,&t2.m);
   compare(t1,t2);
}