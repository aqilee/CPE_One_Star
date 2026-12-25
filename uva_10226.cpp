//this code is WA
#include<iostream>
#include<iomanip>
#include<limits>
using namespace std;

struct tree{
  string name;
  int count;
};

void bubbleTree(struct tree trees[], int r){
  for(int i = 0 ; i < r ; i++){
    for(int j = 1 ; j < r-i ; j++){
      if(trees[j-1].name > trees[j].name){
       struct tree tmp = trees[j-1];
       trees[j-1] = trees[j];
       trees[j] = tmp; 
      }
    }
  }
}

int main()
{
  int n; cin >> n; cin.ignore(numeric_limits<streamsize>::max(), '\n');
  string str;
  for(int inp = 1 ; inp <= n ; inp++){
    int species = 0, total = 0;
    struct tree trees[10001];
    for(int i = 0 ; i < 10001 ; i++) trees[i].count = 0;

    while(getline(cin, str)){
      //cout << "[" << str << "]" << endl;
      if(str.size() == 0) break;
      
      total++;
      bool find = false;
      for(int i = 0 ; i < species ; i++){//register
        if(str == trees[i].name){
          trees[i].count++;
          find = true;
          break;
        }
        
      }
      if(!find){
        trees[species].name = str;
        trees[species].count++;
        species++;
        //cout << "新增：" << str << "，species = " << species << endl;
      }
    }

    bubbleTree(trees, species);
    
    //cout << "species = " << species << endl;
    //cout << "total = " << total << endl;

    for(int i = 0 ; i < species ; i++){
        cout << trees[i].name << ' ' << fixed << setprecision(4) << ((double)trees[i].count/(double)total)*100.0 << endl;
    }
    cout << endl;
  }

  return 0;
}