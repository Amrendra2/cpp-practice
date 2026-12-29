#include<iostream>
#include<vector>
using namespace std;
int countEven(const vector<int>& num) {
  int count = 0;
    for(int m : count){
    
   if(count % 2 == 0){
        count++;
}
}
return count;
}
int main(){
    vector<int> num = {1 , 2 , 3 , 4 , 6};
    cout << countEven(num) << endl;
}