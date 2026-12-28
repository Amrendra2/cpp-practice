#include <iostream>
#include <string>
#include <vector> 
using namespace std;
void doubleAll(vector<int>& num){
    
    for(int &m : num){
        m *= 2;
    }
    
}
int main(){
    vector<int> num = { 1 , 2 , 3};
  doubleAll(num);
  for(int n : num){
    cout << n << " ";
  }
  cout << endl;
    return 0;
}