#include<iostream>
using namespace std;

struct Note{
  int name;
  unsigned int press; 
};

int takeBits(int n, int a){return (n>>(9-a))&1;}

int main()
{
  const struct Note saxo[14] = {//拿2進制存10根手指狀態 再用takeBits取第a根狀態
    {'c', 0b0111001111},{'d', 0b0111001110}, {'e', 0b0111001100}, {'f', 0b0111001000},
    {'g', 0b0111000000},{'a', 0b0110000000}, {'b', 0b0100000000}, {'C', 0b0010000000},
    {'D', 0b1111001110},{'E', 0b1111001100}, {'F', 0b1111001000}, {'G', 0b1111000000},
    {'A', 0b1110000000},{'B', 0b1100000000}
  };

  int n;  cin >> n; cin.ignore();
  string str;
  
  for(int inp = 1 ; inp <= n ; inp++){
    int fingers[10] = {0};
    getline(cin, str);

    struct Note last = {'0', 0};
    for(int i = 0 ; i < str.size() ; i++){
      for(int j = 0 ; j < 14 ; j++){//find note
        if(str[i] == saxo[j].name){

          for(int k = 0 ; k < 10 ; k++){//處理10根手指
            if(takeBits(saxo[j].press, k) == 1 && takeBits(last.press, k) == 0){
              fingers[k] += takeBits(saxo[j].press, k);
            }
          }

          last = {saxo[j].name, saxo[j].press};
        } 
      }
    }

    for(int i = 0 ; i < 10 ; i++) cout << fingers[i] << ' ';
    cout << endl;
  }
  
  return 0;
}
