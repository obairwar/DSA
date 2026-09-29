#include<bits/stdc++.h>
using namespace std;

/*
=========================================
Q. Digits(test cases failed )
=========================================

*/

void Digits(){
    
    int t;
    cin>>t;

    while(t--){

        int n;
        cin>>n;
        if(n==0) {  // edge case which i was missing
            cout<<0<<endl;
            continue;
        }

        while(n){
            cout<<n%10<<" ";
            n/=10;
        }
        cout<<endl;
    }
}

/*
Follow up:
===============================
input: 12345
output:1 2 3 4 5
*/
void myApproach(){
    /*problem: not handing the zerors:
    my logic:
    step 1: reverse the number and store the reversed number in temp variable
    step2 : extract the digits in temp and print them:
    ex: 123
    step 1: 321
    step 2: 1 2 3 
    prroblem : 1200
    step 1: 2 1 
    step 2 : 1 2 
    => we lost the zeroes

    */
    int n;
    cin>>n;

    while(n--){
        int num;
        int newNum=0;
        cin>>num;
        if(n==0){
            cout<<0<<endl;
            continue;
        }
        while(num){
            newNum= newNum*10 + num%10;
            num/=10;
        }
        while(newNum){
            cout<<newNum%10<<" ";
            newNum/=10;
        }
        cout<<endl;
    }
}


/*
teachers approach :
count the number to digits in the input
divide the input by 10^(no of digits-1)
and then take the modulus of the input to get the remainder digits

example : 1234
step 1: prod=1000
step2: 1234/1000= 1
       1234 % 1000=234
*/

void followUp(){
    int n;
    cin>>n;
    //lets calculate the prod

    int prod=1;
    int temp=n;

    while(temp){
        temp/=10;
        prod*=10;
    }
    prod/=10;

    while(prod){
        
        cout<<n/prod<<" ";
        n%=prod;
        prod/=10;
    }
}


/*
=========================================
S. Sum of Consecutive Odd Numbers
===========================================

summation = count/2 (first+last)
count = (y-x)/2 +1

solve the problem by AP (don't use for loop)
*/

int main(){
    int n;
    cin>>n;
    
    while(n--){
        int a,b;
        cin>>a>>b;

        ///lets assume a is less than the b
        if(a>b) swap(a,b);

        //a is even
        if(a%2==0) a++;
        else a+=2;

        if(b%2==0) b--;
        else b-=2;

        if (a>b){
            cout<<0<<endl;
            continue;
        }

        //sum
        int cnt= (b-a)/2+1;
        cout<<cnt*(a+b)/2<<endl;
    }
}
/*

1. Counting the terms (cnt):
    cnt= (b-a)/2 +1

    Think about normal numbers: if you want to know how many integers are from 1 to 5, 
    you do (5 - 1) + 1 = 5.
    But since we are stepping by 2 (because we only want odd numbers: 1, 3, 5, 7),
    the total span (b - a) has to be divided by 2 to account for those jumps.
    Adding 1 at the end makes sure you include both endpoints.


When you want to find how many numbers exist within a specific range from a to b 
moving by a certain step:
        The Formula:
                cnt = ((b - a)\step) + 1
    
    Why it works:
            (b - a) gives the total span of the range.
            Dividing by the step (like dividing by 2 for odd/even numbers) 
            scales down the span to account for skipped numbers.
            Adding +1 ensures both endpoints are accounted for properly.



The Gauss Pairing Trick (The Sum Logic):

Instead of adding numbers one by one (which is slow for large ranges), we use symmetry. 
If you list numbers from first (a) to last (b):

    Outer Pairs: Adding the first and last numbers (a + b) gives the exact same sum as adding the second and second-to-last numbers.

    The Average: Because every pair sums up to (a + b), the average value of any single number in the sequence is half of that:


    Average = (a + b)/2

The Final Formula:

        To get the total sum, you take the average size of the numbers and multiply it by how many numbers there are:

        Sum = cnt *(a + b)/2
        cnt: Total number of terms in the sequence.(a + b)/2: The average of the first term (a) and the last term (b).


*/