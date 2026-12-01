#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,x;
        cin>>n>>x;
        int mx=0,prev=0;
        for(int i=0;i<n;i++){
            int k;
            cin>>k;
            mx=max(mx,k-prev);
            prev=k;
        }
        mx=max(mx,2*(x-prev));
        cout<<mx<<endl;
    }
}