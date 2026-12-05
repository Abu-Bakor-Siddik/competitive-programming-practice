#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int a,b,c,d;cin>>a>>b>>c>>d;
    if(b > c && d > a && (c+d) > (a+b) && c > 0 && d > 0 && a%2 == 0){
        cout << "Valores aceitos" << endl;
    }
    else{
        cout << "Valores nao aceitos" << endl;
    }

}