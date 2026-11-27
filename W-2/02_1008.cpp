#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int employNum,workHour;
    float  Amount;
    cin >> employNum>>workHour>>Amount;

    float SALARY = Amount*workHour;

    cout << "NUMBER = "<<employNum<<endl;
    cout << "SALARY = U$ "<<fixed<<setprecision(2)<<SALARY<<endl;
}