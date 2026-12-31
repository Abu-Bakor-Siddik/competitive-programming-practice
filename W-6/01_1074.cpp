#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc;cin >> tc;
    while(tc--){
        int n;cin>>n;
        if(n==0){
            cout<<"NULL"<<endl;
        }else if(n>0){
            if(n%2==0){
                cout<<"EVEN POSITIVE"<<endl;
            }else{
                cout<<"ODD POSITIVE"<<endl;
            }
        }else{
            if(n%2==0){
                cout<<"EVEN NEGATIVE"<<endl;
            }else{
                cout<<"ODD NEGATIVE"<<endl;
            }
        }
    }

}