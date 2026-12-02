#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,mn=INT_MAX;
        cin>>n;
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            cin>>ans[i];
            mn=min(mn,ans[i]);
        }

        sort(ans.begin(),ans.end());
        if(ans[0]==ans[n-1]) cout<<-1<<endl;
        else{
            int cnt=0;
            for(int i=0;i<n;i++){
                if(ans[i]==mn) cnt++;
                else break;
            }
            cout<<cnt<<" "<<n-cnt<<endl;

            for(int i=0;i<cnt;i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
            
            for(int i=cnt;i<n;i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
            
        }
    }
}