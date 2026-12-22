#include<stdio.h>

int onesInBin(int n){
  int count = 0;
  while(n > 0){
    count += n%2;
    n/=2;
  }
  return count;
}

int main()
{
  int n;  scanf("%d", &n);
  for(int inp = 1 ; inp <= n ; inp++){
    int test; scanf("%d", &test);
    int binCount = onesInBin(test);

    int hexCount = 0;
    while(test > 0){
      hexCount += onesInBin(test%10);
      test/=10;
    }

    printf("%d %d\n", binCount, hexCount);
  }
  return 0;
}
