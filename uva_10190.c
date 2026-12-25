#include <stdio.h>

int main(){
  int n, cn, m;
  int divine = 1;
  while(scanf("%d %d", &n, &m) != EOF){
    if(n == 0 || n == 1 || m == 0 || m == 1){
      printf("Boring!\n");
      continue;
    }
        
    cn = n;
    divine = 1;
    while(n != 1){
      if(n % m == 0) n /= m;
      else{
        printf("Boring!\n");
          divine = 0;
          break;
      } 
    }
        
    if(divine == 1){
      while(cn != 0){
        printf("%d ", cn);
        cn /= m;
        }
      printf("\n");
    }
  }
  return 0;
}