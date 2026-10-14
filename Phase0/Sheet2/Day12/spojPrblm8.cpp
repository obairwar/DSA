/*

https://spoj.com/problems/CPTTRN8/

Input
You are given t - the number of test cases and for each of the test cases three positive integers: r - the number of rows, c - the number of columns in the grid and s - the size of each diamond.

Output
For each of the test cases output the requested pattern (please have a look at the example). Use one line break in between successive patterns.
*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n=3;
    int rows=2*n , cols=rows;

    for(int i=0;i<rows;i++){

        for(int j=0;j<cols;j++){

            if(i+j==n-1){
                cout<<"/";

            }else if(j-i==n){
                cout<<"\\";
            }
        }
        cout<<endl;
    }
}