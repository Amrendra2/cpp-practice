#include <iostream>
#include <vector>
using namespace std;
 
int getSum(const vector<int>& num){
    int total = 0;
    for(int m : num){
        total += m;
    }
    return total;
}
int main(){
    vector<int> num = {1 , 2 , 3 , 4 , 5};
    cout << getSum(num) << endl;
    return 0;
}