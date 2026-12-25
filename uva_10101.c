#include<stdio.h>

int main()
{
  long long int num; 
  int inp = 1; 
  while(scanf("%lld", &num)!=EOF){
    int tenmillion = num / 10000000;
    if(num == 0){ 
        printf("%4d. %lld\n", inp, num); 
        inp++;
        continue;
    }
    int digit[9] = {0}; // 個位 shata hajar lakh kuti shata hajar lakh kuti^2

    int maxdigit = 0;
    for( ; num > 0 ; maxdigit++){
      if(maxdigit % 4 == 1){
        digit[maxdigit] = num % 10;
        num /= 10;
      } else {
        digit[maxdigit] = num % 100;
        num /= 100;
      }
    }
    maxdigit--;

    printf("%4d. ", inp);
    for(int i = maxdigit ; i >= 0 ; i--){
      if(i%4 == 0){
        if(i == 0){
            if(digit[i] == 0) continue;
            else printf("%d", digit[i]);
        }
        else{
            if(digit[i] == 0){
                if(tenmillion != 0) printf(" kuti ");
                else continue;
            } 
            else printf("%d kuti ", digit[i]);
        }
      }else if(i%4 == 1){
        if(digit[i] == 0) continue;
        else printf("%d shata ", digit[i]);
      }else if(i%4 == 2){
        if(digit[i] == 0) continue;
        else printf("%d hajar ", digit[i]);
      }else if(i%4 == 3){
        if(digit[i] == 0) continue;
        else printf("%d lakh ", digit[i]);
      }
    }
    printf("\n");
    inp++;
  }
  return 0;
}