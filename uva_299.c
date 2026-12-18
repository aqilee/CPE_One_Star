#include<stdio.h>

void swap(int *a, int *b){
  int tmp = *a;
  *a = *b;
  *b = tmp;
}

int main(){
  int n;  scanf("%d", &n);
  for(int inp = 1 ; inp <= n ; inp++){
    int l; scanf("%d", &l); 
    int arr[l];
    for(int i = 0 ; i < l ; i++) scanf("%d", &arr[i]);

    int count = 0;
    for(int i = 0 ; i < l ; i++){//bubble
      for(int j = 1 ; j < l-i ; j++){
        if(arr[j-1] > arr[j]){
          swap(&arr[j], &arr[j-1]);
          count++;
        }
      }
    }
    printf("Optimal train swapping takes %d swaps.\n", count);
  }
  return 0;
}