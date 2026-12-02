#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,mn=INT_MAX;
    cin>>n;
    int k;
    while(n--){
        cin>>k;
        mn=min(mn,abs(k));
    }
    cout<<mn;
}