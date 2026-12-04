#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(auto &x : a) cin>>x;

        int mx = max_element(a.begin(), a.end()) - a.begin();
        int mn = min_element(a.begin(), a.end()) - a.begin();

        if(a[mx]==a[mn]){
            cout<<"NO\n";
            continue;
        }

        cout<<"YES\n";
        cout<<a[mx]<<' '<<a[mn]<<' ';
        for(int i=0;i<n;i++){   
            if(i!=mx && i!=mn) cout<<a[i]<<' ';
        }
        cout<<'\n';
    }
}