#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long
#define car 12

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    ios::sync_with_stdio(false);cin.tie(NULL);
    double time,avgSpeed;cin >> time>>avgSpeed;

    cout<<fixed<<setprecision(3)<<(avgSpeed/car)*time<<endl;
    
}