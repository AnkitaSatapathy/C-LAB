#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void encode(char *str)
{
    int len = strlen(str);
    for (int i = 0; i < len; i++) 
    {
        if (str[i] >= 'a' && str[i] <= 'z') 
        {
            str[i] = 'z' - (str[i] - 'a'); // replace each lower-case character with its "mirror" character
        } 
        else if (str[i] >= 'A' && str[i] <= 'Z') 
        {
            str[i] = 'Z' - (str[i] - 'A'); // replace each upper-case character with its "mirror" character
        } 
        else if (str[i] >= '0' && str[i] <= '9') 
        {
            str[i] = '9' - (str[i] - '0'); // replace each digit with its "mirror" digit
        }
    }
}
void decode(char *str) 
{
    int len = strlen(str);
    for (int i = 0; i < len; i++) 
    {
        if (str[i] >= 'a' && str[i] <= 'z') 
        {
            str[i] = 'a' + ('z' - str[i]); // replace each "mirror" lower-case character with its original character
        } 
        else if (str[i] >= 'A' && str[i] <= 'Z') 
        {
            str[i] = 'A' + ('Z' - str[i]); // replace each "mirror" upper-case character with its original character
        } 
        else if (str[i] >= '0' && str[i] <= '9') 
        {
            str[i] = '0' + ('9' - str[i]); // replace each "mirror" digit with its original digit
        }
    }
}
int main() 
{
    char str[100];
    printf("Enter a string to encode: ");
    scanf("%s",str); // read input string with spaces
    encode(str);
    printf("Encoded string: %s\n", str);
    decode(str);
    printf("Decoded string: %s\n", str);
    return 0;
}
