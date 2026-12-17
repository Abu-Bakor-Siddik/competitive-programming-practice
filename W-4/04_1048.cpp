#include<bits/stdc++.h>
using namespace std;

#define endl '\n'
#define int long long

const int MOD = 1e9 + 7;
const int INF = LLONG_MAX/2;

signed main(){

    //ios::sync_with_stdio(false);cin.tie(NULL);
    double salary,newSalary,earned;cin>>salary;
    int percentage = 0;
    if(salary>0 and salary<=400.00){
        earned = (salary*(15.00/100));
        newSalary = salary+earned;
        percentage = 15;
    }
    else if(salary>=400.01 and salary<=800.00){
        earned = (salary*(12.00/100));
        newSalary = salary+earned;
        percentage = 12;
    }
    else if(salary>=800.01 and salary<=1200.00){
        earned = (salary*(10.00/100));
        newSalary = salary+earned;
        percentage = 10;
    }
    else if(salary>=1200.01 and salary<=2000.00){
        earned = (salary*(7.00/100));
        newSalary = salary+earned;
        percentage = 7;
    }
    else if(salary>=2000.01 ){
        earned = (salary*(4.00/100));
        newSalary = salary+earned;
        percentage = 4;
    }

    cout<<"Novo salario: "<<fixed<<setprecision(2)<<newSalary<<endl;
    cout<<"Reajuste ganho: "<<fixed<<setprecision(2)<<earned<<endl;
    cout<<"Em percentual: "<<percentage<<" %"<<endl;

}