#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    // ios::sync_with_stdio(false);cin.tie(NULL);
    double a,b,c;cin>>a>>b>>c;
    double arr[3] = {a,b,c};
    sort(arr,arr+3,greater<double>());
    
    a= arr[0];b= arr[1];c= arr[2];

    if(a >= (b+c)) cout<<"NAO FORMA TRIANGULO"<<endl;
    else if((a*a) == ((b*b)+(c*c))) cout<<"TRIANGULO RETANGULO"<<endl;
    else if((a*a) > ((b*b)+(c*c))) cout<<"TRIANGULO OBTUSANGULO"<<endl; 
    else if((a*a) < ((b*b)+(c*c))) cout<<"TRIANGULO ACUTANGULO"<<endl;
    
    if((a==b)and(b==c)) cout<<"TRIANGULO EQUILATERO"<<endl;
    else if(((a==b) and (b!=c)) or ((b==c) and (c!=a)) or ((a==c) and (c!=a))) cout<<"TRIANGULO ISOSCELES"<<endl;
}