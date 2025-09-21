#include <stdio.h>
void swap34(float *ptr1, float *ptr2 ) 
{
    float temp;
    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
 
}
void main()
{
    float x[10];
    int i, n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    printf("Enter the Elements: ");
    for (i = 0; i < n; i++) 
    {
        scanf("%f", x + i);
    }
    swap34(x + 2, x + 3);
    printf("\nResultant Array...\n");
    for (i = 0; i < n; i++) 
    {
        printf("X[%d] = %f\n", i, x[i]);
    }
 }
 