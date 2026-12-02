#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc;cin >> tc;
    cout<<tc<<endl;
    cout<<tc/100<<" "<<"nota(s) de R$ 100,00"<<endl;
    tc%=100;
    cout<<tc/50<<" "<<"nota(s) de R$ 50,00"<<endl;
    tc%=50;
    cout<<tc/20<<" "<<"nota(s) de R$ 20,00"<<endl;
    tc%=20;
    cout<<tc/10<<" "<<"nota(s) de R$ 10,00"<<endl;
    tc%=10;
    cout<<tc/5<<" "<<"nota(s) de R$ 5,00"<<endl;
    tc%=5;
    cout<<tc/2<<" "<<"nota(s) de R$ 2,00"<<endl;
    tc%=2;
    cout<<tc/1<<" "<<"nota(s) de R$ 1,00"<<endl;

}