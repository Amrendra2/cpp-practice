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
}

int main(){
    cout << getMax(num) << endl;
}