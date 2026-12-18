#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);

    int pos = 0;
    for(int i=1;i<=6;i++){
        double n;
        cin>>n;
        if(n>0){
            pos++;
        }
    }
    cout<<pos<<" valores positivos"<<endl;

}