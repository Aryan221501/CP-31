#include<bits/stdc++.h>
using namespace std;

int main(){
    //cph checker has bug in this one works just fine over on codeforces submittion!
    int t;
    cin>>t;
    while(t--){
        int n,k,res=0;
        cin>>n;

        for(int i=0;i<n;i++){
            cin>>k;
            res^=k;
        }
        if(n%2==0){
            if(res==0) cout<<0<<endl;
            else cout<<-1<<endl;
        }
        else cout<<res<<endl;
    }
}