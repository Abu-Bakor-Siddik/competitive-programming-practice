#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    float sum=0;
    int pc=0;
    for(int i=0;i<6;i++){
        float n;cin>>n;
        if(n>0){
            pc++;
            sum+=n;
        }
    }
    cout<<pc<<" valores positivos"<<endl;
    cout<<fixed<<setprecision(1)<<sum/pc<<endl;

}