#include<iostream>
using namespace std;
int main(){
    string families[3][2] = {{"grandpa" , "grandma"},
                              {"dad" , "mom" },
                              {"son" , "daughter"}
};
int row = sizeof(families) / sizeof(families[0]);
int col = sizeof(families[0]) / sizeof(string);
for(int i = 0 ; i < row ; i++){
    for(int j = 0 ; j < col ; j++){
        if(j == col - 1){
        cout << families[i][j] << endl;}
        else{
            cout << families[i][j] << " ";
        }
    }
}
    
}