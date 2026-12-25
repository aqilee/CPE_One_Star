#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
  int x; 
  char str[100000];
  while(scanf("%d", &x)!=EOF){
    getchar();
    fgets(str, 100000, stdin);
    str[strcspn(str, "\n\r")] = '\0';
    
    long arr[100000] = {0};
  
    int count = 0;
    char *p = str;
    while(*p != '\0'){
      arr[count++] = strtol(p, &p, 10);
    }
    count--;
    
    for(int i = 0 ; i <= count/2 ; i++){
        long tmp = arr[i];
        arr[i] = arr[count-i];
        arr[count-i] = tmp;
    }
    
    for(int i = 1 ; i <= count ; i++)arr[i-1] = arr[i]*i; //where i = degree
    arr[count] = 0;

    long long int ans = arr[0];
    long long int xth = x;
    for(int i = 1 ; i < count ; i++) {
        ans += arr[i]*xth;
        xth*=x;
    }

    printf("%lld\n", ans);
  }
  return 0;
}