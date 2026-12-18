#include<iostream>
#include<cstring>
using namespace std;

int main(){
  char sentences[103][103];
  string str;
  int n = 0, maxLength = 0;
  
  while(getline(cin, str)){
    maxLength = (str.size()>maxLength)?(str.size()):(maxLength);
    for(int i = 0 ; i < 103 ; i++){ 
        if(i < str.size()) sentences[n][i] = str[i];
        else sentences[n][i] = ' ';
    }
    n++;
  }

  for(int i = 0 ; i < maxLength; i++){
    for(int j = n-1 ; j >= 0 ; j--){
      cout << sentences[j][i];
    }
    cout << endl;
  }
  return 0;
}
