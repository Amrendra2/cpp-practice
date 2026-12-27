#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    // string str = "Hello World";
   // for(int i = 0 ; i < str.length(); i++){
    //    cout << str[i] << endl;
     //}

//    for(char &ch : str){
//      ch = '*' ;
//      cout << ch;
//    }

// cout << str.substr(2,3);
// string str = "The brown dog jumps over the lazy fox.";
// str.insert(1 , "e");
// str.erase(3,1);
// cout << str;

// str.push_back('!');
// str.pop_back();
// cout << str;
// string str = "123";
// int a = stoi(str);
// float b = stof(str);
// double c = stod(str);
// long long d = stoll(str);
// int num = 234;
// string str = to_string(num);

// string str = "hello";
// for(int i = (int)str.length()-1 ; i>=0 ; i--){
//     cout << str[i];
// }
string str = "hello";
reverse(str.begin() , str.end());
cout << str;

return 0;
}