#include<iostream>
#include<vector>
using namespace std;
int countEven(const vector<int>& num) {
  
    for(int m : num){
    
   if(num % 2 == 0){
        num+=m;
        cout << num << endl;
    }
}
}
int main(){
    vector<int> num = {1 , 2 , 3 , 4 , 6};
    cout << countEven(num) << endl;
}