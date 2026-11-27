#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    string name;
    double fixedSalary,totalValueSold;
    cin >> name>>fixedSalary>>totalValueSold;

    double TOTAL = fixedSalary +(totalValueSold*15/100);

    cout << "TOTAL = R$ "<< fixed << setprecision(2)<<TOTAL<<endl;

}