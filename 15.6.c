#include <stdio.h>
char s[20];
int vowel=0,consonant=0,i;
void func() 
{
  char *p=s;
  for(;*p!='\0';p++) 
  {
    if((*p>=65&&*p<=90)||(*p>=97&&*p<=122)) 
    {
      if(*p=='A'||*p=='E'||*p=='I'||*p=='O'||*p=='U'||*p=='a'||*p=='e'||*p=='i'||*p=='o'||*p=='u') 
      {
        vowel++;
      } 
      else 
      {
        consonant++;
      }
    }
  }
}
int main() 
{
  printf("Enter a string: ");
  scanf("%s",s);
  printf("String entered is ");   
  for(i=0;s[i]!='\0';i++)
  {
    printf("%c",s[i]);
  }  
  func();
  printf("\nNumber of the Vowels present is: %d",vowel);
  printf("\nNumber of the Consonants present is: %d",consonant);
}