#include<bits/stdc++.h>
using namespace std;


/*
GCD:
         A= 2^2  3^4    5^1     7^3
         B= 2^1  3^6    5^0     7^2


gcd(A,B)=   2^1  3^4    5^0     7^2 


             A= 2^2  3^4    5^1     7^3
             B= 2^1  3^6    5^0     7^2
             C= 2^1  3^2    5^3     7^1

gcd(A,B,C)=     2^1  3^2    5^0     7^1

gcd(A,B,C) = gcd(gcd(A,B),C) -----> follows rule of associativity


----------------------------------------------------------
Q: given N numbers find the gcd of all of them;
-----------------------------------------------------------
*/
void gcd(){

    int n;
    cin>>n;
    int g=0; // gcd of any number with zero is the number itself

    for(int i=0;i<n;i++){
        int num;
        cin>>num;
         g= __gcd(g,num);
    }
    cout<<g<<endl;
}


/*
--------------------------------------------------------------------
Question: Given A and B, find the LCM of A and B

definition: TLCM is the smallest positive integer that is divisible by two or more given integers. 
 For example, the LCM of 4 and 6 is 12, as it is the smallest number appearing in both lists of multiples (4, 8, 12...  and 6, 12...)

maximum value= A*B
minimum value = max(A,B)

bruteforce: run loop from max(A,B) to A*B,
which number divides both A and B is the LCM

optimal approach : 

         A= 2^2  3^4    5^2     7^0
         B= 2^4  3^1    5^3     7^4

gcd(A,B)=   2^3  3^1    5^2     7^0 
LCM(A,B)=   2^4  3^4    5^3     7^4

    A*B= gcd(A,B) * LCM(A*B)

    LCM= A*B / gcd(A*B)

LCM also follows the associativity 
ex: a,b,c
lcm(a,b,c)= lcm((lcm(a,b),c)
initialisation by 1; 
lcm(1,x)=x



-----------------------------------------------------------------------------------------
    
            M. Lucky Numbers (optimised solution)

-------------------------------------------------------------------------------------------
- 1 digit luck numbers = no of ways =2=(ya tou 4 ya 7) =2;
- 2 didits numbers= _,_ = 2  2  = 4 = 44,47,74,77
- 3 digit numbers= _ ,_ ,_ = 8
- 4 digit numbers=_ , _ , _, _ = 16
- 4 digit numbers = _ , _ , _ , _, _ = 32
- total numbers= 2+4+8+16+32= 62

store the 62 numbers and print all numbers that lie within the range [a, b]




-----------------------------------------------------------------------
N. Numbers Histogram
------------------------------------------------------------------------
*/


void numberHistogram(){
    char sign;
    int n;
    cin>>sign>>n;

    while(n--){
        int x;
        cin>>x;

        while(x--)
            cout<<sign;
        
        cout<<endl;
    }

}

/*
========================================================
follow up problem: Homework
143 in row wise ,
                    *
                    ****
                    *** 
task : 143 in columb wise
        *
        **
        **
       ***        


Principal of printing: row by row and left to write
=========================================================

*/


/*

===================================================
   *
  **
 ***
****
classic approach :
assume the pattern as Matrix: 
diagonal elements : i+j = 5
equaltion of diagonal elements = i +j=k;
equation for the
upper triangular matrix= i+j<5
lower triangular matrix=(required)=> i+j >=5


======================================================
bruteforce approach : 
first print the n-row spaces
then print row no of stars

*/



 

