#include <stdio.h>

int f(int a){
  int sum = 0;
  while(a >= 10){
    sum += (a%10);
    a /= 10;
  }
  sum += a;
  return sum;
}

int main()
{
  int n;  
    
  while(scanf("%d", &n) != EOF){
    if(n == 0) break;
    if(n >= 10) while(n > 10) n = f(n);
    printf("%d\n", f(n));  
  }
  return 0;
}