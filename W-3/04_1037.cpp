#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    double tc;cin >> tc;
    if(tc>=0 and tc<=100){
        if(tc>=0 and tc<=25){
            cout<<"Intervalo [0,25]"<<endl;
        }else if(tc>25 and tc<=50){
            cout<<"Intervalo (25,50]"<<endl;
        }else if(tc>50 and tc<=75){
            cout<<"Intervalo (50,75]"<<endl;
        }else if(tc>75 and tc<=100){
            cout<<"Intervalo (75,100]"<<endl;
        }
    }else{
        cout<<"Fora de intervalo"<<endl;
    }

}