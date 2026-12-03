#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,neg=0,sum=0;
        cin>>n;
        for(int i=0;i<n;i++){
            int k;
            cin>>k;
            sum+=k;
            if(k==-1) neg++;
        }
        if(sum>=0 && neg%2==0) cout<<0<<endl;
        else{
            int cnt=0;
            while(sum<0){
                sum+=2;
                neg--;
                cnt++;
            }
            if(neg%2!=0) cout<<cnt+1<<endl;
            else cout<<cnt<<endl;
        }
    }
}