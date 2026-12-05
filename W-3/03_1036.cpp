#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    double a,b,c;cin>>a>>b>>c;
    double delta =pow(b,2)-(4*a*c);

    if(a==0 or delta<0){
        cout<<"Impossivel calcular"<<endl;
    }else{
        double r1 =(-b+sqrt(delta))/(2*a);
        double r2 =(-b-sqrt(delta))/(2*a); 

        cout<<fixed<<setprecision(5);
        cout<<"R1 = "<<r1<<endl;
        cout<<"R2 = "<<r2<<endl;
    }

}