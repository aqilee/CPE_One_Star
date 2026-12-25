#include <iostream>
using namespace std;

void swap(int &a, int &b){
  int tmp = a;
  a = b;
  b = tmp;
}

int main()
{
  string str;
  while(getline(cin, str)){
    int arr[128] = {0};
    for(int i = 0 ; i < str.size() ; i++) arr[int(str[i])]++;

    bool find = false;
    do{
      find = false;
      int min = 10000, minIndex = 0;
      for(int i = 0 ; i < 128 ; i++){
        if(arr[i] <= min && arr[i] > 0){
          min = arr[i];
          minIndex = i;
          find = true;
        }
      }

      if(find) printf("%d %d\n", minIndex, min);
      arr[minIndex] = 0;
    }while(find);

    printf("\n");
  }
  return 0;
}
