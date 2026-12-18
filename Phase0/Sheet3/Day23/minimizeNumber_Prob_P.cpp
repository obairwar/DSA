#include<bits/stdc++.h>
using namespace std;

/*
Problem: Minimize Number 

Goal: Given an array of integers, find the maximum number of times the entire array can be divided by 2 such that all elements remain even.
Key Constraint: If any element becomes odd, the operation stops.


Brute Force Approach: Maintain the array and repeatedly divide all elements by 2 until an odd number appears.

Complexity: O(n *log(min(Ai))) n*no of operations


*/

int bruteForce(){
    int n;
    cin>>n;
    int arr[n];
    
    for(auto &x: arr) cin>>x;
    int ops=0;

    while(true){
        // keep on dividing all the numbers by 2

        for(auto &x :arr){
            if(x%2){
                cout<<ops<<endl;
                return 0;
            }else{
                x/=2;
            } 
        }
        ops++;
    }
}




/*
solving the problem wihout using the array 
--- checking the min times a operation is done
-- process at the same time during taking the input 
*/
void optimizeed(){
    int n;
    cin>>n;
    int arr[n];
    int ans=INT_MAX;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        int cnt=0;
        while(temp & 1 == 0){ //tem%2==0
            temp>>=1; //temp/=2;
            cnt++;
        }
        ans=min(cnt,ans);
    }
    cout<<ans<<endl;

}

// Complexity: O(n *log(A) )



/*

tip: 
Avoid the costly modulo operator (%) by using bitwise operations.
Check parity using (temp & 1) == 0 for even numbers.
temp % 2 == 0 => temp & 1 == 0

-----------------
6/2 => 110 remove the last bit => 11 =>3
in binary division by 2 means to remove the last bit which can be done 
by using the right shift operator

temp = temp >> 1 ; 

*/



/*
another way to solve:
gcd of the numbers 
8 , 12 , 40
2^3 , 2^2 3^1 , 2^3 5^1
gcd min of power of 2,3,5 etc
then need to check how many times , there is 2 ,

*/

void optimized(){
    int n;
    cin>>n;
    int g=0;
    int ans=0;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        
        g= __gcd(g,temp);

        while(g &1 ==0 ){
            ans++;
            g >>=1;
        }
        cout<<ans<<endl;
    }
}

//tc is same




/*
how many times 5823000 = 3 , 3 zeroes at end , this is the logic for decimal number(base 10 no.)

Binary:  1010010000  = 656
how many times the above no is divisible by 2 = no of trailing zeroes=4 
 1 0 0 1 0 0 0 0
 ↓     ↓
MSB   LSB

the lsb is the forth one , if we get the position of the lsb
we get to know the no of zeros, therefore no. of times the no divisible by 2

negative of the binary number:
two's complement of the number
no : 1 0 1 0 0 1 0 0 0 0
two's comp = 1's comp +1;
one's comp = invert of the number
1's comp of no :  0 1 0 1 1 0 1 1 1 1 
+1  =>2's comp :  0 1 0 1 1 1 0 0 0 0

A  =  1 0 1 0 0 1 0 0 0 0
-A =  0 1 0 1 1 1 0 0 0 0

upto lsb everything is same ,, after that the no gets inverted
 A & -A => only lsb and remaining zeros will remain
 A & -A = 1 0 0 0  = 16   

     8  12  40 
     ↓  ↓   ↓
lsb  8  4   8 

min lsb = 4 = 2^2
divide by 2



Lowest Set Bit (LSB): A number's LSB can be found using the bitwise expression (x & -x). 
This quickly identifies the power of 2 factor in the prime factorization, which is crucial for 
counting how many times a number can be divided by 2 



*/


void lsb(){
    int n;
    cin>>n;
    int ans=INT_MAX;

    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        // get the lsb
        ans= min(ans, temp & (-temp));
    }
    //we got the min lsb, but we want the bit index
    
    int bit_idx=0;

    while(ans%2==0){
        bit_idx++;
        ans/=2;
    }
    cout<<bit_idx<<endl;

}

// tc = O(n) + log(a) == O(n)




/*

Built-in Functions: For competitive programming, compiler intrinsics like
 __builtin_ctz(x)
efficiently count trailing zeros, directly giving the number of times a value can be divided by 2


*/

int main(){
    int n;
    cin>>n;
    int ans=INT_MAX;
 

    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;

        // get the no of zeroes/lsb
        ans = min(ans,__builtin_ctz(temp));
    }
    cout<<ans<<endl;
}

// tc : O(n)