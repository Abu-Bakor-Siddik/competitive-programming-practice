#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    double a,b,c,perimeter,areaTrapezium;
    cin>>a>>b>>c;

    if(a+b>c and a+c>b and b+c>a){
        perimeter=(a+b+c);
        cout<<"Perimetro = "<<fixed<<setprecision(1)<<perimeter<<endl;
    }else{
        areaTrapezium=((a+b)*c)/2;
        cout<<"Area = "<<fixed<<setprecision(1)<<areaTrapezium<<endl;
    }

}