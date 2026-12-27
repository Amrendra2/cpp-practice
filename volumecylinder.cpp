#include <iostream>
#include <math.h>
#define M_PI 3.14
using namespace std;
double Radius(double r){
    return r;
}
double Height(double h){
    return h;
}
double GetArea(double r){
   double Area = M_PI * pow(r , 2);
    return Area;
}
double GetVolume(double r , double h){
    return GetArea(r) * h;
}
void FinalVolume(double r , double h){
    cout << GetVolume(r , h) << endl;
}
int main(){
    FinalVolume( 5 ,10);
    return 0;
}