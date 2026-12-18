#include<stdio.h>

int lengthOfCollatz(int n){
  int count = 1;
  while(n != 1){
    n = (n%2==0)?(n/2):(3*n+1);
    count++;
  }
  return count++;
}

int main(){
  int i, j;  
  while(scanf("%d %d", &i, &j)!=EOF){
    int ip = i<=j?i:j;
    int jp = i>=j?i:j;

    int max = 0, maxlength = 0;
    for(int k = ip ; k <= jp ; k++){
      if(lengthOfCollatz(k) >= maxlength){ 
        max = k;
        maxlength = lengthOfCollatz(k);
      }
    }
    printf("%d %d %d\n", i, j, maxlength);
  }
  return 0;
}