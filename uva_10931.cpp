#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, p;
    while(scanf("%d", &n) != EOF){
        if(n == 0) break;
        
        p=0; 
        int tmp = n;
        vector<int> b = {0};
        for(int i = 0; tmp != 0 ; i++){
            p += (tmp%2);
            b.push_back(tmp%2);
            tmp /= 2;
        } 
        
        printf("The parity of ");
        for(int j = b.size()-1 ; j > 0 ; j--){printf("%d", b[j]);}
        printf(" is %d (mod 2).\n", p);
    }
    
    return 0;
}