#include<stdio.h>
struct distance
{
    int km;
    int m;
};
int main()
{
    struct distance d1,d2,d3,*p1,*p2,*p3;
    p1=&d1;
    printf("Enter the First distance in km:m= ");
    scanf("%d %d",&p1->km,&p1->m);
    p2=&d2;
    printf("Enter the Second distance in km:m= ");
    scanf("%d %d",&p2->km,&p2->m);
    p3=&d3;
    p3->km=p1->km+p2->km;
    p3->m=p1->m+p2->m;
    if(p3->m>=1000)
    {
        p3->km++;
        p3->m = p3->m-1000;
        
    }
    printf("Sum of the distances is: ");
    printf("%.1dkm & %.1dm + %.1dkm & %.1dm = %.1dkm and %.1dm",d1.km,d1.m,d2.km,d2.m,p3->km,p3->m);
}