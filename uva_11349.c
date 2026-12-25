#include <stdio.h>

enum Symmetric{SYMMETRIC=1, NONSYMMETRIC=0};

int main()
{
  int n;  scanf("%d", &n);
  for(int in = 1 ; in <= n ; in++){
    int t; 
    scanf("\nN = %d", &t);
    long long int arr[100][100];
    int sym = SYMMETRIC;
        
    for(int i = 0 ; i < t ; i++){
      for(int j = 0 ; j < t ; j++){
          scanf("%lld", &arr[i][j]);
          if(arr[i][j] < 0)  sym = NONSYMMETRIC; 
      }
    }
        
    for(int i = 0 ; i < t ; i++){
      for(int j = 0 ; j < t ; j++){
        if(arr[i][j] == arr[t-1-i][t-1-j]) continue;
        else{
            sym = NONSYMMETRIC;
            break;
        } 
      }
      if(sym == NONSYMMETRIC) break;
    }
        
    if(sym == SYMMETRIC) printf("Test #%d: Symmetric.\n", in);
    else if(sym == NONSYMMETRIC) printf("Test #%d: Non-symmetric.\n", in);
  }
  return 0;
}
    