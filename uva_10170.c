#include <stdio.h>

int main()
{
  long long int s, d;
    
  while(scanf("%lld %lld", &s, &d) != EOF){
    while(d > 0){
      d -= s;
      s++;
    }
    printf("%lld\n", s-1);
  }
  return 0;
}