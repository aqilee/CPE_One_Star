#include<iostream>

void swap(int &a, int &b){
  int tmp = a;
  a = b;
  b = tmp;
}

void quicksort(int arr[], int l, int r){
  if(r <= l) return;

  int base = arr[l], lp = l, rp = r;
  while(rp > lp){
    while(arr[rp] > base && rp > lp) rp--;
    while(arr[lp] <= base && rp > lp) lp++;

    if(rp > lp) swap(arr[rp], arr[lp]);
  }
  swap(arr[lp], arr[l]);
  
  quicksort(arr, l, lp-1);
  quicksort(arr, lp+1, r);
}

int abs(int a){return a>=0?a:-a;}

int main()
{
  int n;  
  while(scanf("%d", &n)!=EOF){
    int arr[n], max = 0;
    for(int i = 0 ; i < n ; i++){
      scanf("%d", &arr[i]);
      if(arr[i] > max) max = arr[i];
    }

    quicksort(arr, 0, n-1);

    int mid1=0, mid2=0, count=0, freq=0;

    if(n%2 == 1){
      mid1 = arr[n/2];
      mid2 = mid1;
      count = 1;
    }else{
      mid1 = arr[n/2-1];
      mid2 = arr[n/2];
      count = (mid1==mid2)?1:abs(mid1-mid2)+1;
    }

    for(int i = 0 ; i < n ; i++) if(arr[i] == mid1 || arr[i] == mid2) freq++;
    
    printf("%d %d %d\n", mid1, freq, count);
  }
  return 0;
}
