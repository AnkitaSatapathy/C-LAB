#include<stdio.h>
#include<string.h>
struct book 
{
    char Author_name[40];
    char title[40];
    int pages;
    float price;
};
int main()
{
    int i,n;
    char name[40];
    printf("Enter the no.of books: ");
    scanf("%d",&n);
    struct book s[n];
    for(i=0;i<n;i++)
    {
       printf("Enter the Author Name: ");
       scanf("%s",s[i].Author_name);
       printf("Enter the Title of the book: ");
       scanf("%s",s[i].title);
       printf("Enter the total no.of pages: ");
       scanf("%d",&s[i].pages);
       printf("Enter the price: ");
       scanf("%f",&s[i].price);
    } 
    printf("\nEnter the author name of the book to be searched: ");
    scanf("%s",name);
    printf("The details of the book are:\n");
    for(i=0;i<n;i++)
    {
        if(strcmp(name,s[i].Author_name)==0)
        {
            printf("Book by: %s\n",s[i].Author_name);
            printf("Title: %s\n",s[i].title);
            printf("%d pages\n",s[i].pages);
            printf("Price: %.2f\n",s[i].price);
        }
    }
}