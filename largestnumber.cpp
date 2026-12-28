#include <iostream>
#include  <vector>
#include <string>
using namespace std;
string getLongest(const vector<string>& names){
string longest = names[0];
 for(string log : names){
    if(log.length() > longest.length()){
        
        longest = log;
    }
 }
return longest;
}
int main(){
    vector<string> names = {"Bob", "Alexander", "Carol"};
    cout << "The largest string is: " << getLongest(names) << endl;
    return 0;
    
}