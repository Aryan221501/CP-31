#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        map<int,int>m;
        int k;

        while(n--){
            cin>>k;
            m[k]++;
        }

        if(m.size()>2) cout<<"No"<<endl;
        else if(m.size()==1) cout<<"Yes"<<endl;
        else{
            int f1=0, f2=0;

            for(auto it:m){
                if(f1==0) f1=it.second;
                else f2=it.second;
            }

            if(abs(f1-f2)<=1) cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }
    }
}