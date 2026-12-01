#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int cnt=0;
        int cf=0,flag=0;
        for(int i=0;i<n;i++){
            char c;
            cin>>c;
            if(c=='#'){
                cf=0;
                continue;
            }
            cf++;
            cnt++;
            if(cf==3) flag=1;
        }
        if(flag==1)  cout<<2<<endl;
        else cout<<cnt<<endl;
    }
}