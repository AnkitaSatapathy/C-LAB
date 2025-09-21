#include<stdio.h>
struct student 
{
    char Name[20];
    int Roll_no;
    float cgpa;
    char section;
};
int main()
{
    struct student s1;
    printf("Enter the Name: ");
    scanf("%s",s1.Name);
    printf("Enter the Roll No.: ");
    scanf("%d",&s1.Roll_no);
    printf("Enter the CGPA: ");
    scanf("%f",&s1.cgpa);
    printf("Enter the Section: ");
    scanf(" %c",&s1.section);
    printf("Name is %s\n",s1.Name);
    printf("Roll No is %d\n",s1.Roll_no);
    printf("CGPA is %.2f\n",s1.cgpa);
    printf("Section is %c",s1.section);
}