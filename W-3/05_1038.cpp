#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int tc,n;cin >> tc>>n;
    switch (tc)
    {
    case 1:
        cout << fixed << setprecision(2);
        cout<<"Total: R$ "<<double(4.00*n)<<endl;
        break;
    case 2:
        cout << fixed << setprecision(2);
        cout<<"Total: R$ "<<double(4.50*n)<<endl;
        break;
    case 3:
        cout << fixed << setprecision(2);
        cout<<"Total: R$ "<<double(5.00*n)<<endl;
        break;
    case 4:
        cout << fixed << setprecision(2);
        cout<<"Total: R$ "<<double(2.00*n)<<endl;
        break;
    case 5:
        cout << fixed << setprecision(2);
        cout<<"Total: R$ "<<double(1.50*n)<<endl;
        break;
    }

}