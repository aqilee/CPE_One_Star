#include<stdio.h>

long long int lldist(long long int a, long long int b){
   return (a-b >= 0) ? (a-b) : (b-a);
}

int main(){
  long long int has, ene;
  while(scanf("%lld %lld", &has, &ene)!=EOF){
    printf("%lld\n", lldist(has, ene));
  }

  return 0;
}