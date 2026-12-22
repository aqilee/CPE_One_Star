#include<stdio.h>

int absDist(int a, int b){
  return (a>=b)?(a-b):(b-a);
}

int main()
{
  int n;
  while(scanf("%d", &n)!=EOF){
    int arr[n], dist[n]; 
    for(int i = 0 ; i < n ; i++){ 
      scanf("%d", &arr[i]);
       dist[i] = 0;
    }

    int isJolly = 1;
    for(int i = 1 ; i < n ; i++){
      int k = absDist(arr[i], arr[i-1]);
      if( k > n-1 || k <= 0){
        isJolly = 0;
        break;
      }
      else {
        dist[absDist(arr[i], arr[i-1])]++;
        if(dist[absDist(arr[i], arr[i-1])] >= 2) {
          isJolly = 0;
          break;
        }
      }
    }

    if(isJolly == 0) printf("Not jolly\n");
    else if(isJolly == 1) printf("Jolly\n");
  }
  return 0;
}


