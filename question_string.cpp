#include<iostream>
#include<string>
using namespace std;
int main(){

    string str ="aeiou";
    int c = 0;
    for(char count : str){
         if(count == 'a' || count == 'e' || count == 'i'|| count == 'o' || count == 'u' ||
            count == 'A' || count == 'E' || count == 'I'|| count == 'O' || count == 'U'){
    c++;
 }
    
}
    cout << "There are " << c << " vowels." << endl;

     
return 0;
}