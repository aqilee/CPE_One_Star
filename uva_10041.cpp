#include <iostream>
using namespace std;

int main(){
    int n;  scanf("%d", &n);
    for(int inp = 1 ; inp <= n ; inp++){
      int cousin;  scanf("%d", &cousin);
      int street[cousin] = {0};
      for(int i = 0 ; i < cousin ; i++) scanf("%d", &street[i]);

      for(int i = 0 ; i < cousin ; i++){
        for(int j = 1 ; j < cousin-i ; j++){
          if(street[j-1] > street[j]){
            int tmp = street[j-1];
            street[j-1] = street[j];
            street[j] = tmp;
          }
        }
      }

      int mid = (cousin%2==0) ? street[cousin/2] : street[(cousin-1)/2];

      int dist = 0;
      for(int i = 0 ; i < cousin ; i++) dist += abs(street[i]-mid);

      printf("%d\n", dist);/**/
    }
    return 0;
}