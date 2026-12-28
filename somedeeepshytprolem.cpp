#include<iostream>
#include<string>
#include<vector>
using namespace std;
void sayHello(vector<string>& hello){

    for(const string& m : hello){
        cout << "Hello " << m << endl;
    }
   
}
int main(){
    int n;
cout << "Enter the value of n: ";
    cin >> n;
    vector<string> hello;
    string name;
    for(int i = 0 ; i < n ; i++){
  cout << "Enter your name: ";
  cin >> name;
 hello.push_back(name);
    }
     sayHello(hello);
     return 0;
}