#include<iostream>
using namespace std;
int main(){
    int n;
    bool isPrime;
    cout << "ENTER THE NUMBER FROM TILL YOU WANT TO FIND THE PRIME: "  << endl;
    cin >> n;
   if(n < 2) {
   isPrime = false;}
    for(int i = 2 ; i <=n ; i++){
        if( n % i == 0){
            isPrime = true;
            break;

        }
        if(isPrime == true){
            cout << "YOUR ENTERED NUMBER IS PRIME" <<  endl;
        }
        else {
            cout <<"YOUR ENTERED NUMBER IS NON-PRIME" << endl;
        }

    }
   }




        
    
