#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int m;cin>>m;
    if(m>0 and m<=2000.00){
        cout<<"Isento"<<endl;
    }
    else if(m>=2000.01 and m<=3000.00){
        cout<<"R$ "<<fixed<<setprecision(2)<<(m-2000.00)*0.08<<endl;
    }
    else if(m>=3000.01 and m<=4500.00){
        cout<<"R$ "<<fixed<<setprecision(2)<<80+(m-3000.00)*0.18<<endl;
    }
    else if(m>=4500.01){
        cout<<"R$ "<<fixed<<setprecision(2)<<80+270+(m-4500.00)*0.28<<endl;
    }

}