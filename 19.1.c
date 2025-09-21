#include<stdio.h>
struct num
{
    float x;
    float y;
}; 
int main()
{
    struct num n1;
    printf("Enter the First complex number: ");
    printf("x1+iy1= ");
    scanf("%f %f",&n1.x,&n1.y);
    struct num n2;
    printf("Enter the Second complex number: ");
    printf("x2+iy2= ");
    scanf("%f %f",&n2.x,&n2.y);
    struct num n3;
    n3.x=n1.x+n2.x;
    n3.y=n1.y+n2.y;
    printf("Sum of the complex numbers is= ");
    printf("%.1f+i(%.1f)",n3.x,n3.y);
}