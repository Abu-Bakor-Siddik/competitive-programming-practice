#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    double a,b,c,d,e,avg,avg2;
    cin>>a>>b>>c>>d;

    avg = (a*2+b*3+c*4+d*1)/10;
    if(avg>=7.0) cout<<"Media: "<<fixed<<setprecision(1)<<avg<<endl<<"Aluno aprovado."<<endl;
    else if(avg>=5.0 and avg <=6.9) {
        cout<<"Media: "<<fixed<<setprecision(1)<<avg<<endl<<"Aluno em exame."<<endl;
        cin>>e;
        avg2=(avg+e)/2;
        cout<<"Nota do exame: "<<fixed<<setprecision(1)<<e<<endl;
        if(avg2>=5.0) cout<<"Aluno aprovado."<<endl;
        else if(avg2<=4.9) cout<<"Aluno reprovado."<<endl;
        cout<<"Media final: "<<fixed<<setprecision(1)<<avg2<<endl;
    }
    else if(avg<5.0) cout<<"Media: "<<fixed<<setprecision(1)<<avg<<endl<<"Aluno reprovado."<<endl;

}