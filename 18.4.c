#include<stdio.h>
struct time 
{
    int h;
    int m;
    int s;
} 
main()
{
    struct time t1;
    printf("Enter the First time: ");
    printf("Hr:Min:Sec= ");
    scanf("%d %d %d",&t1.h,&t1.m,&t1.s);
    struct time t2;
    printf("Enter the Second time: ");
    printf("Hr:Min:Sec= ");
    scanf("%d %d %d",&t2.h,&t2.m,&t2.s);
    struct time t3;
    t3.h=t1.h+t2.h;
    t3.m=t1.m+t2.m;
    t3.s=t1.s+t2.s;
    if(t3.s>=60)
    {
        t3.m++;
        t3.s -= 60;
        
    }
    if(t3.m>=60)
    {
        t3.h++;
        t3.m -= 60;   
    }
    printf("Sum of the time is: ");
    printf("%d:%d:%d",t3.h,t3.m,t3.s);
}
