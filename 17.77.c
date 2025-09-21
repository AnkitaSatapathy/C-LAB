#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char base64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
void encode(char *str) 
{
    int len = strlen(str);
    char encoded[100];
    int i,j=0;
    for(i=0;i<len;i=i+3) 
    {
        int octet_a=str[i];
        int octet_b=i+1<len?str[i+1]:0;
        int octet_c=i+2<len?str[i+2]:0;
        int triple=(octet_a<<16)+(octet_b<<8)+octet_c;
        encoded[j++]=base64[(triple>>18)&0x3F];
        encoded[j++]=base64[(triple>>12)&0x3F];
        encoded[j++]=base64[(triple>>6)&0x3F];
        encoded[j++]=base64[triple&0x3F];
    }
    while(j%4!=0) 
    {
        encoded[j++]='=';
    }
    encoded[j]='\0';
    strcpy(str,encoded);
}
void decode(char *str) 
{
    int len=strlen(str);
    char decoded[100];
    int i,j=0;
    for(i=0; i < len; i += 4) 
    {
        int sextet_a = str[i] == '=' ? 0 & i++ : base64[(int)str[i++]];
        int sextet_b = str[i] == '=' ? 0 & i++ : base64[(int)str[i++]];
        int sextet_c = str[i] == '=' ? 0 & i++ : base64[(int)str[i++]];
        int sextet_d = str[i] == '=' ? 0 & i++ : base64[(int)str[i++]];
        int triple = (sextet_a << 18) + (sextet_b << 12) + (sextet_c << 6) + sextet_d;
        decoded[j++] = (triple >> 16) & 0xFF;
        decoded[j++] = (triple >> 8) & 0xFF;
        decoded[j++] = triple & 0xFF;
    }
    decoded[j] = '\0';
    strcpy(str, decoded);
}
int main() 
{
    char str[100];
    printf("Enter a string to encode: ");
    scanf("%s", str); 
    encode(str);
    printf("Encoded string: %s\n", str);
    decode(str);
    printf("Decoded string: %s\n", str);
    return 0;
}
