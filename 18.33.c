#include<stdio.h>
struct student 
{
    char Name[20];
    int Roll_no;
    float cgpa;
    char section;
    struct address
    {
        int house_no;
        char city[20];
    };
}
main()
{
    int i;
    struct student s[2];
    for(i=0;i<2;i++)
    {
       printf("Enter the Name: ");
       scanf("%s",s[i].Name);
       printf("Enter the Roll No.: ");
       scanf("%d",&s[i].Roll_no);
       printf("Enter the CGPA: ");
       scanf("%f",&s[i].cgpa);
       printf("Enter the Section: ");
       scanf(" %c",&s[i].section);
       printf("Enter the house no.: ");
       scanf("%d",&s[i].address.house_no);
       printf("Enter the city: ");
       scanf("%s",s[i].address.city);
    }
    for(i=0;i<2;i++)
    {
        printf("Name is %s\n",s[i].Name);
        printf("Roll No is %d\n",s[i].Roll_no);
        printf("CGPA is %.2f\n",s[i].cgpa);
        printf("Section is %c",s[i].section);
        scanf("House No is %d",s[i].address.house_no);
        scanf("City is %s",s[i].address.city);
        printf("\n");
    }
}