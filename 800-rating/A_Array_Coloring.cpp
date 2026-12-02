#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k,cnt=0;
        cin>>n;

        for(int i=0;i<n;i++){
            cin>>k;
            if(k%2==1) cnt++;
        }
        if(cnt%2==1) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}