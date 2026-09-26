
#include<bits/stdc++.h>
using namespace std;
/*
 ------K Divisors-------
 given n print all the divisiors of n(any order)

int main(){
    int n;
    cin>>n;
     
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            cout<<i<<endl;
            if(i !=n/i){
                cout<<n/i<<endl;    // 2 divisiors i and n/i
            }
        }
    }


}
 
// print the divisors of n in ascending order (optimized fashion without using any storage) not in O(n)

int main(){
    int n;
    cin>>n;
    int i;
    for(i=1;i*i<=n;i++){
        if(n%i==0){
            cout<<i<<endl;
        }
    }
    i--;
    if (i*i ==n) i--;
    for(;i>=1;i--){
        if(n%i==0){
            cout<<n/i<<endl;
        }
    }
}




-------------L--GCD-----------------

int main(){
    int a,b;
    cin>>a>>b;

    //our assumption is a<=b;
    if(b<a) swap(a,b);

    int g=1;

    for(int i=1;i*i<=a;i++){
        if(a%1==0){
        
            // i-> divisior, a/i -> divisor

            int div1= i , div2=a/i;

            if(b%div1==0 ) g=max(g,div1);
            if(b%div2==0) g=max(g,div2);
        }
    }
    cout<<g<<endl;

}
    */

// Homework ->
//        euclidean gcd algorithms ( O(logmin(a,b)))
// solution : 
 int main(){
    int a,b;
    cin>>a>>b;
    
    while(a){
        
        // a-> b % a;
        // b->a
    
        int temp=a;
        a=b%a;
        b= temp;
    }
    cout<<b<<endl;

 } 

 //pre-defined function 
  //  __gcd(a,b)