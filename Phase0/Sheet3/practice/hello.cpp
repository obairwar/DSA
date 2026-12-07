
2070A	FizzBuzz Remixed
void chinese(){
    int test;
    cin>>test;
        for(int i=0;i<test;i++){
            int num;
            cin>>num;
            //total numbers = num+1; 0 bassed indexing
            int n=num+1;
            int rem=n%15; // 3*5=15
            n/=15;

            int result= n*3 + min(rem,3) ; // if rem=4 , but maximum a block(ex: 0-14) contributes =4
            cout<<result<<"\n";
    }
    
}

//2009A	Minimize!
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int a,b;
        cin>>a>>b;

        int result=(a+b) -2*a;
        cout<<result<<"\n";
    }
}