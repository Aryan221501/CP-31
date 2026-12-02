#include<bits/stdc++.h>
using namespace std;

using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int a,b,x;
        cin>>a>>b>>x;

        if(b>a) cout<<"Second"<<endl;
        else if(b==a && x%2==0) cout<<"Second"<<endl;
        else cout<<"First"<<endl;
    }
}