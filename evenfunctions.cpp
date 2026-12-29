#include<iostream>
using namespace std;
bool Even(int x){
    if(x % 2 == 0){
        cout << boolalpha << Even <<  endl;
    }
    
    return (x % 2);
}
int main(){
    Even(4);
    
    return 0;
    
}