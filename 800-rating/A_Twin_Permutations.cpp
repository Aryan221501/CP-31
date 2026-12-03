#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n;
        cin>>n;

        for(int i=0;i<n;i++){
            int k;
            cin>>k;
            cout<<n-k+1<<" ";
        }

        cout<<endl;
    }
}