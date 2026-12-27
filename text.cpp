#include<iostream>
using namespace std;
int main(){
    int start = 1;

    for(int i = 0; i <=5; i++){
if(start % 2 == 0){
    cout << start;
}
else{
    start = 1-start;
    cout << start;
}
    }
}