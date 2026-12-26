#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int a,b,sum=0;cin>>a>>b;
    int start = min(a,b);
    int finish = max(a,b);

    for(int i=start+1;i<finish;i++){
        if(i%2!=0){
            sum+=i;
        }
    }
    
    cout<<sum<<endl;

}