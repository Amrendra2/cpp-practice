#include <iostream>
#include <vector>
using namespace std;
int getMax(const vector<int> num){
    int largest = num[0];
    for(int m : num){
        if( m > num){
            largest = m;
        }
    }
}

int main(){
    cout << getMax << endl;
}