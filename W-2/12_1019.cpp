#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc;cin >> tc;
    int h=tc/3600;
    tc%=3600;
    int m = tc/60;
    tc%=60;
    int s = tc;
    cout<<h<<":"<<m<<":"<<s<<endl;

}