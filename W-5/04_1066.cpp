#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    int ec=0,oc=0,pc=0,nc=0;
    for(int i =0;i<5;i++){
        int n;cin>>n;
        if(n%2==0){
            ec++;
        }else if(n%2!=0){
            oc++;
        }

        if(n>0){
            pc++;
        }else if(n<0){
            nc++;
        }
    }
    cout<<ec<<" valor(es) par(es)"<<endl;
    cout<<oc<<" valor(es) impar(es)"<<endl;
    cout<<pc<<" valor(es) positivo(s)"<<endl;
    cout<<nc<<" valor(es) negativo(s)"<<endl;


}