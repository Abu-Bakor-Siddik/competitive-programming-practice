#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    vector<int> n;
    for(int i=1;i<=100;i++){
        int x;cin>>x;
        n.push_back(x);
    }

    int mx = n[0];
    int pos = 1;

    for(int i=1; i<100; i++){
        if(n[i] > mx){
            mx = n[i];
            pos = i+1;
        }
    }

    cout<<mx<<endl;
    cout<<pos<<endl;

}