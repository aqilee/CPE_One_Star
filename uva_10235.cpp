#include<iostream>

int reverse(int a){
  int r=0;
  while(a != 0){
    r += a%10;
    r *= 10;
    a /= 10;
  }
  return r/10;
}

bool isPrime(int a){
  if(a == 1) return false;
  if(a == 2) return true;
  for(int i = 2 ; i*i <= a ; i++){
    if(a % i == 0) return false;
  }    
  return true;
}

int main(){
  int n;
  while(scanf("%d", &n)!=EOF){
    if(!isPrime(n)){
      printf("%d is not prime.\n", n);
    }else{
      if(isPrime(reverse(n)) && reverse(n) != n){
        printf("%d is emirp.\n", n);
      }else{
        printf("%d is prime.\n", n);
      }
    }
  }

  return 0;
}