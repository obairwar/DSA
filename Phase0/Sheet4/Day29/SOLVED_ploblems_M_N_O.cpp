//M. Subsequence String
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin>>s;
    string hello="hello";
    int idx=0;

    for(int i=0;i<(int)s.length();i++){
        if(s[i]==hello[idx]){
            idx++;

        }

    }
    if(hello.length()==idx)
        cout<<"YES"<<"\n";
    else 
        cout<<"NO"<<"\n";

}




// N. Max Subsequence

#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin>>n;
    string s;
    cin>>s;

    int result=1;

    for(int i=0;i<n-1;i++){
        if(s[i]!=s[i+1]){
            result+=1;
        }
    }
    cout<<result<<"\n"; 
}





//O. Sort String

#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin>>n;
    // string s;
    // cin>>s;
    
    int str[26]={0};
    // for(int i=0;i<n;i++){
    //     str[s[i]-'a']++;
    // }


    for(int i=0;i<n;i++){
        char ch;
        cin>>ch;
        str[ch-'a']++;
    }
    
    for(int i=0;i<26;i++){
        for(int j=0;j<str[i];j++){
            cout<<(char)(i+'a');
        }
    }
}



