#include<stdio.h>
#include<math.h>
#include<stdlib.h>

typedef struct Coordinate{
  int x;
  int y;
} coo;

long long int steps(coo a){
  long long int sum = a.x;
  for(int i = 1 ; i <= (long long)a.x+a.y ; i++) sum += i;
  return sum;
}

int main()
{
  int n;  scanf("%d", &n);
  coo first, last;
  for(int inp = 1 ; inp <= n ; inp++){
    scanf("%d %d %d %d", &first.x, &first.y, &last.x, &last.y); 
    printf("Case %d: %lld\n", inp, llabs(steps(last)-steps(first)));
  }
  return 0;
}
