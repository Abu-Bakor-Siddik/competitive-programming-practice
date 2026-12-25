#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int d1,h1,m1,s1,d2,h2,m2,s2;
    string day;
    char cln;

    cin>>day>>d1;
    cin>>h1>>cln>>m1>>cln>>s1;
    cin>>day>>d2;
    cin>>h2>>cln>>m2>>cln>>s2;

    int start = d1*86400+h1*3600+m1*60+s1;
    int end = d2*86400+h2*3600+m2*60+s2;

    int duration = end-start;

    cout<<duration/86400<<" dia(s)"<<endl;
    duration%=86400;
    cout<<duration/3600<<" hora(s)"<<endl;
    duration%=3600;
    cout<<duration/60<<" minuto(s)"<<endl;
    cout<<duration%60<<" segundo(s)"<<endl;

}