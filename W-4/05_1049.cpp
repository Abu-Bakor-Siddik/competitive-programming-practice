#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    string a,b,c;cin>>a>>b>>c;
    if(a=="vertebrado"){
        if(b=="ave"){
            if(c=="carnivoro"){
                cout<<"aguia"<<endl;
            }else if(c=="onivoro"){
                cout<<"pomba"<<endl;
            }
        }else if(b=="mamifero"){
            if(c=="onivoro"){
                cout<<"homem"<<endl;
            }else if(c=="herbivoro"){
                cout<<"vaca"<<endl;
            }
        }
    }else if(a=="invertebrado"){
        if(b=="inseto"){
            if(c=="hematofago"){
                cout<<"pulga"<<endl;
            }else if(c=="herbivoro"){
                cout<<"lagarta"<<endl;
            }
        }else if(b=="anelideo"){
            if(c=="hematofago"){
                cout<<"sanguessuga"<<endl;
            }else if(c=="onivoro"){
                cout<<"minhoca"<<endl;
            }
        }
    }

}