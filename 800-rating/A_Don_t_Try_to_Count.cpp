#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n1,n2;
        cin>>n1>>n2;
        string s1,s2;
        cin>>s1>>s2;

        // int m=0,flag=0,cnt=0;   ////   This logic  works fine for the answer but is complicated and later only god could tell how i wrote it soo went for alternate logic nothing else
        // while(n1<n2){
        //         s1+=s1;
        //         n1*=2;
        //         m++;
        // }
       
        // while(n1<2*n2 || cnt<=2){
        //     if(n1>=2*n2) cnt++;
        //     for(int i=0;n1-i>=n2;i++){
        //         string str=s1.substr(i,n2);
        //         if(str==s2){
        //             flag=1;
        //             break;
        //         }
        //     }
        //     if(flag) break;
        //     s1+=s1;
        //     n1*=2;
        //     m++;
        // }

        // if(flag) cout<<m<<endl;
        // else cout<<-1<<endl;

        int ans = -1;
        for (int k = 0; k <= 7; k++) {
            if (s1.find(s2) != string::npos) { ans = k; break; }
            s1 += s1;
        }
        cout << ans << "\n";
    }
}