#include<bits/stdc++.h>
using namespace std;

/*
Pattern 1: 
1
0 1
1 0 1
0 1 0 1
-----------------------------------
i+j  -> even => print 1;
if odd => print 0;

*/



void Pattern1(){
    int n=4;
    int rows=n,cols=n;

    for(int i=0;i<rows;i++){

        for(int j=0;j<=i;j++){
            
            cout<<1-(i+j)%2<<" ";
        }
        cout<<endl;
    }
}


/*
Patternn 2: 


* 
* * 
* * * 
* * 
* 

pattern repeat after row =3
i>= n => find its compliment
i+compliment = 2n -2
=> compliment= 2n-2-i
if i>=n , then change i from its compliment


*/

void Pattern2(){
    int n=3;
    int rows=2*n-1,cols=n;


    for(int I=0;I<rows;I++){
        int i=I;
        if(i>=n){
            i=rows-1-i;
        }

        for(int j=0;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

/*
Pattern 3 : Butterfly Pattern

*         *
* *     * *
* * * * * * 
* *     * *
*         *



*/

void butterfly(){
    int n=3;
    int rows=2*n-1,cols=2*n;

    for(int i=0;i<rows;i++){

        for(int j=0;j<cols;j++){
             
            if((i-j>=0 && i+j<=2*n-2) ||( i+j>=2*n-1 && j-i>=1) ){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

}

/*
homework: single star in common


*       *
* *   * *
* * * * * 
* *   * *
*       *

*/





/*
Pattern 3 : 
n=4

* * * *
*     *
*     *
* * * *




*/

void square(){
  //row by row logic
    int n=5;
    int rows=n,cols=n;

    for(int i=0;i<rows;i++){
        
        if(i==0 || i==rows-1){

            // if row is first or last then fill the entire line with stars
            for(int j=0;j<cols;j++){

                cout<<"*";
            }
            cout<<endl;

        }else{

            cout<<"*";
            // cols-> 2 spaces

            for(int j=0;j<cols-2;j++){
                cout<<" ";
            }
            cout<<"*";
            cout<<endl;
        }
    }
}


// printing by using the equation of the square

int main(){
    int n=5;

    int rows=n,cols=n;

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(i==0 || i == cols-1 || j==0 || j == rows-1){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}


/*

Homework: 
if n=3 , need to print 3 concentric rectangle
for refernce : screenshot : concRect-HW.png


*/