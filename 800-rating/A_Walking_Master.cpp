#include<bits/stdc++.h>
using namespace std;

using ll=long long;

int main(){
    int t;
    cin>>t;
    while(t--){
        ll x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
        if(y1>y2) cout<<-1<<endl;
        else if(x2-x1>y2-y1) cout<<-1<<endl;
        else{
            int cnt=y2-y1;
            x1+=cnt;
            cout<<cnt+x1-x2<<endl;
        }        
    }
}