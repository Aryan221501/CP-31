#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(n==1){
            cout<<"Yes"<<endl;
            continue;
        }
        if(k>1) cout<<"Yes"<<endl;

        else{
            int flag=1;
            for(int i=0;i<n-1;i++){
                if(a[i]>a[i+1]){
                    cout<<"NO"<<endl;
                    flag=0;
                    break;
                }
            }
            if(flag) cout<<"YES"<<endl;
        }
    }
}