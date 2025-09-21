#include<stdio.h>
int main()    
{    
    int n,i;
    printf("Enter the number of elements: "); 
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&a[i]);
    }        
    int length = sizeof(a[n])/sizeof(a[0]);       
    int fr[length];    
    int visited = -1;    
        
    for(int i = 0; i < length; i++){    
        int count = 1;    
        for(int j = i+1; j < length; j++){    
            if(a[i] == a[j]){    
                count++;       
                fr[j] = visited;    
            }    
        }    
        if(fr[i] != visited)    
            fr[i] = count;    
    }    
    for(int i = 0; i < length; i++)
    {    
        if(fr[i] != visited)
        {    
            printf("    %d", a[i]);      
            printf("  %d\n", fr[i]);    
        }    
    }    
    return 0;    
}    