#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char str[1001];
    while(scanf("%s", &str)!=EOF){
        if(str[0] == '0') break;
        
        int len = strlen(str);
    
        int odd = 0, even = 0;
        
        for(int i = 0 ; i < len ; i+=2) even += str[i]-'0';
        for(int i = 1 ; i < len ; i+=2) odd += str[i]-'0';
        
        if(abs(odd-even) % 11 == 0) printf("%s is a multiple of 11.\n", str);
        else printf("%s is not a multiple of 11.\n", str);
    }

    return 0;
}