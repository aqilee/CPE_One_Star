#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main(){
  int n;  scanf("%d", &n);
  char str[10000];

  int freq[26] = {0};
  
  for(int inp = 0 ; inp <= n ; inp++){
    fgets(str, 10000, stdin);
    str[strcspn(str, "\n")] = '\0';
    
    for(int i = 0; i < strlen(str) ; i++){
      str[i] = toupper(str[i]);
      if(str[i] >= 'A' && str[i] <= 'Z'){
        freq[str[i]-'A']++;
      }
    }
  }

  int find = 0;
  do{
    find = 0;
    int max = 0, maxp = 0;
    for(int i = 0 ; i < 26 ; i++){
      if(freq[i] > max){
        max = freq[i];
        maxp = i;
            
        find = 1;
            
        
      }
    }
    freq[maxp] = 0;
    if(find == 1)printf("%c %d\n", maxp+'A', max);

  }while(find == 1);
  
  return 0;
}
