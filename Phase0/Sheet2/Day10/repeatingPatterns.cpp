#include<bits/stdc++.h>
using namespace std;

/*

if we want to repeat the diamond horizontally  => total rows will remain same ,
but columns will get doubled



let's say :
if we want to repeat the figure 2 times horizontally ;
total no of rows = 2n-1
and the total no of cols in matrix= cols* horizontalRepeat (5*2=10)


=> logic at colm 0 = logic at colm 5;
=> logic at colm 1 = logic at colm 6

if j=0 change it with the 0 
and if j=6 , change with 1;
same with 10,11,12...
j = j % 5
and then the same logic 
*/
int main(){
    //horizontal repeat
    int n=3;
    int hzRepeat=4;

    int rows=2*n-1, cols=2*n;

    for(int i=0;i<rows;i++){

        for(int J=0;J<cols*hzRepeat;J++){

            int j=J%cols;  // logic behind repeat pattern

            if(i+j>=n-1 && j-i<=n-1 && i-j <=n-1 && i+j <=3*n-3){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

}

void verticalRepeat(){
    //vertical repeat
    int n=3;
    int hzRepeat=4;

    int vRepeat=2;

    int rows=2*n, cols=2*n;

    for(int I=0;I<rows * vRepeat;I++){

        int i=I%rows;

        for(int j=0;j<cols;j++){

            if(i+j>=n-1 && j-i<=n-1 && i-j <=n-1 && i+j <=3*n-3){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

}


void BothRepeat(){
    // both horizontal and vertical repeat
    int n=3;
    int hzRepeat=4;

    int vRepeat=2;

    int rows=2*n-1, cols=2*n;

    for(int I=0;I<rows * vRepeat;I++){

        int i=I%rows;

        for(int J=0;J<cols*hzRepeat;J++){

            int j=J%cols;  // logic behind repeat pattern

            if(i+j>=n-1 && j-i<=n-1 && i-j <=n-1 && i+j <=3*n-3){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

}