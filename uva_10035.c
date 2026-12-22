#include <stdio.h>

void LLToArr(int (*arr)[11], long long int a){
  int i = 0;
  while(a > 0){
    (*arr)[i] = a%10;
    a/=10;
    i++;
  }

  for(; i<11 ; i++) (*arr)[i] = 0;
}

int main(){
  long long int a, b;
  while(scanf("%lld %lld", &a, &b)!=EOF){
    if(a == 0 && b == 0)break;

    int A[11] = {0}, B[11] = {0};
    LLToArr(&A, a);
    LLToArr(&B, b);

    int count = 0, carry = 0;
    for(int i = 0 ; i < 11 ; i++){
      if((carry+A[i]+B[i]) >= 10){
        carry = 1;
        count++;
      }else carry = 0;
    }
    
    if(count == 0) printf("No carry operation.\n");
    else if(count == 1) printf("1 carry operation.\n");
    else printf("%d carry operations.\n", count);
  }
  return 0;
}