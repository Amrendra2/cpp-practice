#include <iostream>
#include <vector>
using namespace std;

//add code below this line
double GetAvg(vector<double>& average){
  int number = 0;
  for(double m : average){
    average = ( m + number) / 2;

  }
  return average;
}


//add code above this line

int main(int argc, char** argv) {
  try {
    double x = stod(argv[1]);
    double y = stod(argv[2]);
    cout << GetAvg(x, y) << endl;
  }
  catch (invalid_argument& e) {
    cout << "One or more invalid arguments." << endl;
  }
  return 0;
}