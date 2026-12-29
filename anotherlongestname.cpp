#include <iostream>
#include <string.h>
#include<vector>
string largestName(const vector<string>& Name){
    string longest = Name[0];
    for(string log : Name){
        if(log.length() > longest.length()){
            log = longest;
        }
    }
    return longest;

}
int main() {
    vector<string> Name = {"Carol" , "Ben" , "Max"};
cout << "enter the name: "<< largestName(Name);
return 0;
}