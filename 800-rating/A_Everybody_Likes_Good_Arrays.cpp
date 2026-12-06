#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n;
        int prev,cnt=0;
        cin>>prev;
        for(int i=1;i<n;i++){
            cin>>k;
            if(k%2==prev%2){
                prev=prev%2;
                cnt++;
                continue;
            }
            prev=k;
        }
        cout<<cnt<<endl;
    }
}