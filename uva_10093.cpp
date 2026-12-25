#include<iostream>
#include<cstring>
using namespace std;

int main()
{
  const char base[63]="0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
  string str;
  while(cin >> str){
    if(str[0] == '+' || str[0] == '-') str[0] = '0';

    int maxdigit = 1, sumofdigit = 0;
    for(int i = 0 ; i < str.size() ; i++){
      int k = strchr(base, str[i]) - base;
      sumofdigit += k;
      if(k > maxdigit) maxdigit = k;
    } 

    for(int i = maxdigit+1 ; i <= 63 ; i++){
      if(i == 63){
        printf("such number is impossible!\n");
        break;
      }
      if(sumofdigit % (i-1) == 0){
        printf("%d\n", i);
        break;
      }
    }
  }
  return 0;
}
