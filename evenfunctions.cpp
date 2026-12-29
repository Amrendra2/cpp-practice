#include<iostream>
using namespace std;
int Even(int& x){
    if( x % 2 == 0){
        cout << "Even" << endl;
    }
    return Even;
}
int main(){
    Even(4);
}