#include<stdio.h>

int main(){
    int n, a, b; scanf("%d", &n);
    for(int i = 1 ; i <= n ; i++){
        scanf("%d", &a);
        scanf("%d", &b);
        if(a % 2 == 0) a++;
        if(b % 2 == 0) b--;
        
        printf("Case %d: %d\n", i, (a+b)*((b-a)/2+1)/2);
    }
    
    return 0;
}