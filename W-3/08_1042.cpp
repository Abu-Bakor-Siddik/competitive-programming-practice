#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int a,b,c;
    cin>>a>>b>>c;
    int x=a,y=b,z=c;
    if (x>y) swap(x,y);
    if(x>z) swap(x,z);
    if(y>z) swap(y,z);

    cout<<x<<endl<<y<<endl<<z<<endl;
    cout<<endl;
    cout<<a<<endl<<b<<endl<<c<<endl;

}