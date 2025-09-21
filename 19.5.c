#include<stdio.h>
union student 
{
    char Name[20];
    int Roll_no;
    float cgpa;
    char section;
};
int main()
{
    int i;
    union student s[10];
    for(i=0;i<10;i++)
    {
       printf("Enter the Name: ");
       scanf("%s",s[i].Name);
       printf("Name is %s\n",s[i].Name);
       printf("Enter the Roll No.: ");
       scanf("%d",&s[i].Roll_no);
       printf("Roll No is %d\n",s[i].Roll_no);
       printf("Enter the CGPA: ");
       scanf("%f",&s[i].cgpa);
       printf("CGPA is %.2f\n",s[i].cgpa);
       printf("Enter the Section: ");
       scanf(" %c",&s[i].section);
       printf("Section is %c",s[i].section);
       printf("\n");
    }
}