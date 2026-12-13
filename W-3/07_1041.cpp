#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    double x,y;
    cin>>x>>y;
    if(x==0 and y==0){
        cout<<"Origem"<<endl;
    }else if(x>0 and y>0){
        cout<<"Q1"<<endl;
    }else if(x<0 and y>0){
        cout<<"Q2"<<endl;
    }else if(x<0 and y<0){
        cout<<"Q3"<<endl;
    }else if(x>0 and y<0){
        cout<<"Q4"<<endl;
    }else if(y==0){
        cout<<"Eixo X"<<endl;
    }else if(x==0){
        cout<<"Eixo Y"<<endl;
    }
    
}