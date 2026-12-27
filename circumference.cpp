#include <iostream>
#include <math.h>
#define PI 3.14159265359
using namespace std;
double Diameter(double d){
    return d;
}
double CalculateCircumference(double d){
    return M_PI * d;
}
double CalculateArea(double d){
    double area = M_PI * pow (d / 2.0 ,2);
    return area;
}
void PrintCircumference(double d){
    cout << CalculateCircumference(d) << endl;
}
void PrintArea(double d){
    cout << CalculateArea(d) << endl;
}
int main(){
  PrintCircumference(5);
  PrintArea(5);
  return 0;
}