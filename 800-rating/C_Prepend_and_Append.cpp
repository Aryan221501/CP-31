#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,cnt=0;
        cin>>n;
        cnt=n;
        int l=0,r=n-1;
        string s="";
        for(int i=0;i<n;i++){
            char c;
            cin>>c;
            s+=c;
        }
        while(l<r){
            if(s[l]==s[r]) break;
            cnt-=2;
            l++;
            r--;
        }
        cout<<cnt<<endl;
    }

}