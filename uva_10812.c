#include<stdio.h>

int main()
{
  int n;  scanf("%d", &n);
  long long int a, b;
  for(int inp = 1 ; inp <= n ; inp++){
    scanf("%lld %lld", &a, &b);

    if(a-b < 0) printf("impossible\n");
    else if((a+b)%2 == 1 || (a-b)%2 == 1) printf("impossible\n");
    else printf("%lld %lld\n", (a+b)/2, (a-b)/2);
  }
  return 0;
}
