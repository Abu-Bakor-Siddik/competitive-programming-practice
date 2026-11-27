#include<iostream>
#include<cmath>
#include<iomanip>
#define pi 3.14159

using namespace std;
int main(){
    double R;
    cin >> R;

    double VOLUME = (4.0/3)*pi*pow(R,3);

    cout << "VOLUME = "<<fixed<<setprecision(3)<<VOLUME<<endl;

}