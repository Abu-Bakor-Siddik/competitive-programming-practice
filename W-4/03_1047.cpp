#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int sh,sm,eh,em;cin>>sh>>sm>>eh>>em;
    int start = sh*60+sm;
    int end = eh*60+em;
    int duration = (end-start+1440)%1440;

    if(duration == 0){
        duration = 1440;
    }
    int hour = duration/60;
    int minute = duration%60;

    cout<<"O JOGO DUROU "<<hour<<" HORA(S) E "<<minute<<" MINUTO(S)"<<endl;
}