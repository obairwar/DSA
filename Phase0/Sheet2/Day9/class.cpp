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

int main(){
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

summation = count/2 +1(first+last)

solve the problem by AP (don't use for loop)
*/