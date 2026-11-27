#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int a,b,c,d;
    double m,n;
    cin>> a>>b>>m;
    cin>> c>>d>>n;

    double VALOR = (b*m)+(d*n);

    cout<< "VALOR A PAGAR: R$ "<<fixed<<setprecision(2)<<VALOR<<endl;
}