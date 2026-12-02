#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n,k,prev=INT_MIN;
        cin>>n;

        vector<int> ans;
        while(n--){
            cin>>k;
            if(prev<=k) ans.push_back(k);
            else{
                ans.push_back(k);
                ans.push_back(k);
            }
            prev=k;
        }
        cout<<ans.size()<<endl;
        for(auto it:ans){
            cout<<it<<" ";
        }
        cout<<endl;
    }
}