#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int c=0;
    for(int i=0;i<5;i++){
        int n;cin>>n;
        if(n%2==0){
            c++;
        }
    }
    cout<<c<<" valores pares"<<endl;
}