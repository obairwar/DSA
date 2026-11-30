#include<bits/stdc++.h>
using namespace std;


  //	D - Range Sum  - second approach 
int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        long long l,r;
        cin>>l>>r;
        // i was stucking in the below step , i was assuming 
        // everytime  r will be greater than  l;
        
        if(l>r) swap(l,r);
        
        long long lSum= l*(l+1)/2;
        long long rSum=r*(r+1)/2;
        
        long long finalSum= rSum-lSum +l;
        
        
        cout<<finalSum<<endl;

    }
}