#include <iostream>
#include <iomanip>
#define PI 3.14159
using namespace std;


int main(){
    double R;
    cin >> R ;

    double A = PI * R * R;
    cout << "A="<< fixed << setprecision(4) <<A <<endl;

}