#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,k;
        cin>>n>>k;
        int flag=0;

        while(n--){
            int x;
            cin>>x;
            if(x==k) flag=1;
        }

        cout<<(flag==1? "YES" : "NO")<<endl;
    }
}