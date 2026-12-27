#include <iostream>
#include <vector>
using namespace std;
 
int getSum(const vector<int>& sum){
   int total = 0;
    for(int m : total){
        total += m;
    }
    return total;
}
int main(){
    vector<int> sum = {1 , 2, 3,4 ,5};
    cout << getSum(sum) << endl;
    return 0;
}