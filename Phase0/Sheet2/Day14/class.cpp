/*

Range Sum:
if using the loop - bruteforce 
for(int i =l;i<=r;i++) 
let i=1
 total operations: r times t ; 
 we have t test cases and time the loop executes r times
  10^9 * 10^5  
  total operations in worst case scenerio : 10^14;
  to run the code we will take 10^7 seconds



  sum of ap = (count *(last + first)) / 2

            = count/2 (first + last) X => if the difference between the two numbers is odd
            then the first last and last will be of same priority => ya tou dono odd hunge ya tou even 

the second approch ki range query thought process:
    sum upto 2nd number - sum upto forst number  


1 <= L,R <= 10^9
min and maximum sum of the range?
    
min = 1
max= [1-10^9]= (10^9 *(10^9 +1))/2  = 10^18

  */
  //	D - Range Sum  - second approach in practice.cpp
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int l,r;
        cin>>l>>r;

        if(l>r) swap(l,r);

        //count = r-l+1
        //sum = count *(forst +last) /2
        cout<<((r-l+1LL)*(l+r))/2;
    }
}


/*
fast Input Output


*/