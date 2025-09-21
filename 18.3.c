#include<stdio.h>
struct student 
{
    char Name[20];
    int Roll_no;
    float cgpa;
    char section;
};
main()
{
    int i;
    struct student s[3];
    for(i=0;i<3;i++)
    {
       printf("Enter the Name: ");
       scanf("%s",s[i].Name);
       printf("Enter the Roll No.: ");
       scanf("%d",&s[i].Roll_no);
       printf("Enter the CGPA: ");
       scanf("%f",&s[i].cgpa);
       printf("Enter the Section: ");
       scanf(" %c",&s[i].section);
    }
    printf("The students who got more than 7.5 CGPA are:\n");
    for(i=0;i<3;i++)
    {
        if(s[i].cgpa>=7.5)
        {
           printf("Name is %s\n",s[i].Name);
           printf("Roll No is %d\n",s[i].Roll_no);
        }
    }
}