#include<stdio.h>
typedef long long int ll;

int main()
{
  int inp = 0;
  int n;
  while(scanf("%d", &n)!=EOF){
    inp++; 
    if(inp > 1) printf("\n");
    ll arr[n], b2 = 1;
    for(int i = 0 ; i < n ; i++){
        scanf("%lld", &arr[i]);
        if(arr[i] <= 0) b2 = 0;
        if(i != 0 && arr[i-1] >= arr[i]) b2 = 0;
    }
    if(b2 == 0){
        printf("Case #%d: It is not a B2-Sequence.\n", inp);
        continue;
    }

    ll sum[n*n], index = 0;
    for(int i = 0 ; i < n ; i++){
      for(int j = i ; j < n ; j++, index++){
        sum[index] = (ll)arr[i]+(ll)arr[j];

        for(int k = 0 ; k < index ; k++){
          if(sum[k] == sum[index]){
            b2 = 0;
            break;
          }
        }
        if(b2 == 0) break;
      }
      if(b2 == 0) break;
    }

    if(b2 == 1) printf("Case #%d: It is a B2-Sequence.\n", inp);
    else printf("Case #%d: It is not a B2-Sequence.\n", inp);
  }
  return 0;
}
