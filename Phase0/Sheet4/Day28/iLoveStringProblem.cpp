#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int test;
    cin>>test;

    while(test--){
        string s,t;
        cin>>s>>t;
        string ans;

        int n=s.size(),m=t.size();

        for(int i=0;i<min(n,m);i++){
            ans+=s[i];
            ans+=t[i];   
        }
        if(n<m)ans+=t.substr(n);
        else ans+=s.substr(m);
        cout<<ans<<"\n";
    }
    
}
