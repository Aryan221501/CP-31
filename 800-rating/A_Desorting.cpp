#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k,prev=INT_MIN;
        int mn=INT_MAX,flag=0;
        cin>>n;
        for(int i=0;i<n;i++){
            cin>>k;
            if(k<prev){
                flag=1;
                continue;
            }
            
            if(i!=0){
                if(k==prev) mn=min(mn,1);
                else mn=min(mn,k-prev);
            }
            prev=k;
        }
        if(flag) cout<<0<<endl;
        else{
            if(mn==2) cout<<2<<endl;
            else{
                cout<<mn/2+1<<endl;
            }
        }
    }
}