#include<iostream>
using namespace std;
bool Even(int x){
    
      return (x % 2 == 0);
}
int main(){
  cout << boolalpha << Even(7) << endl; 
  cout << boolalpha << Even(4) << endl;
    
    return 0;
    
}