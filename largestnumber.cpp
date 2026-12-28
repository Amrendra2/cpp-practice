#include <iostream>
#include <vector>
using namespace std;
int getMax(const vector<int> num){
    int largest = num[0];
    for(int m : num){
        if( m > largest){
            largest = m;
        }
    }
    return largest;
}

int main(){
    vector <int> num = {4 , 9 , 2 , 7};
    cout << getMax(num) << endl;
    return 0;
}