#include<stdio.h>
void large(int *a,int *b,int *c)
{
    if(*a>*b)
    {
        if(*a>*c)
        printf("%d is largest",*a);
        else
        printf("%d is largest",*c);
    }
    else
    {
        if(*b>*c)
        printf("%d is largest",*b);
        else
        printf("%d is largest",*c);
    }

}
int main()
{
    int x,y,z;
    printf("Enter the value of x:");
    scanf("%d",&x);
    printf("Enter the value of y:");
    scanf("%d",&y);
    printf("Enter the value of z:");
    scanf("%d",&z);
    large(&x,&y,&z);
}