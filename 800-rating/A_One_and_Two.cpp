#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n,cnt=0;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==2) cnt++;
        }
        if(cnt%2!=0) cout<<-1<<endl;
        else if(cnt==0) cout<<1<<endl;
        else{
            cnt=cnt/2;
            int i=0;
            while(i<n && cnt!=0){
                if(arr[i]==2){
                    cnt--;
                }
                i++;
            }
            cout<<i<<endl;
        }

    }
}