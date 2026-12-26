#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int n,in=0,out=0;cin>>n;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        if(x>=10 and x<=20){
            in++;
        }else{
            out++;
        }
    }
    cout<<in<<" in"<<endl;
    cout<<out<<" out"<<endl;
}