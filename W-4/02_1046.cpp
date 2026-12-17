#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int start,end;cin>>start>>end;

    int duration;

    if(start == end){
        duration = 24;
    }
    else if(end > start){
        duration = end - start;
    }
    else{
        duration = (24 - start) + end;
    }

    cout << "O JOGO DUROU " << duration << " HORA(S)" << endl;

}