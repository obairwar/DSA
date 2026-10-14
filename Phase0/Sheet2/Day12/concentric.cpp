#include<bits/stdc++.h>
using namespace std;

/*

  0 1 2 3 4 5 6 7 8
0 * * * * * * * * *
1 *               *
2 *   * * * * *   *
3 *   *       *   *
4 *   *   *   *   *
5 *   *       *   *
6 *   * * * * *   *
7 *               *
8 * * * * * * * * *



1,5,9 => r'th= 4n-3

rows = 4n-3
cols=4n-3

observation:
    when i is even , then we have to think about printing horizontal side
    the figure is symetric and we have to print upto rows/2 and then repeat by complemtric logic

     i=0 => same logic will be for the complement of it => i=8;
     i=0 => full row print
     i=2 => starts when j=2 and ends when j=6  => i==2 and j>=2 and j<=6
            => j>=i and j<=rows-1-i(comp.)

     i=4 => starts when j=4 and ends when j=4


vertical : same as horizontal,

*/


void TraditionalMethod(){
    
    int n=3;
    int rows=4*n -3,cols=rows;

    for(int I=0;I<rows;I++){

        for(int J=0;J<cols;J++){
            
            int i=I;
            int j=J;
            if(i>rows/2) i=rows-1-i;
            if(J>cols/2) j=cols-1-j;

            if(i%2==0 && j>=i && j<=rows-1-i){ // condition for horizontal lines
                cout<<"*";

            }
            else if (j%2==0 && i>=j && i<=cols-j-1){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;


}

/*
Optimized version: 

   0 1 2 3 4 5 6 7 8 9 0 1 2 
 0 * * * * * * * * * * * * * 
 1 *                       * 
 2 *   * * * * * * * * *   * 
 3 *   *               *   * 
 4 *   *   * * * * *   *   * 
 5 *   *   *       *   *   * 
 6 *   *   *   *   *   *   * 
 7 *   *   *       *   *   * 
 8 *   *   * * * * *   *   * 
 9 *   *               *   * 
10 *   * * * * * * * * *   * 
11 *                       * 
12 * * * * * * * * * * * * * 


observation: 
distance between 2 lines : left , right , up ,down 
line 2:  left= 2 , right =2, up=2 , down =2
line 4 : left= 4 , right =4, up=4 , down=2

if it takes even no of steps to move from the one line to the another , then you are lying
in the line where we need to print the stars

min(up,down,right,left) == even? print the stars: print the space


concept: 
any cell 

*/


void optimisedVersion(){
    int n=5;
    int rows= 4*n-3,cols=rows;

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){

            int left=j, right=cols-1-j;
            int up=i , down=rows-1-i;

            int minDistance=min({up,down,left,right});
            
            if(minDistance %2==0){
                cout<<"*";
            }else{
                cout<<" ";
            }
            
        }
        cout<<endl;
    }
    cout<<endl;

}

/*
concentric pattern 2


    0   1   2   3   4   5   6
  
0   4   4   4   4   4   4   4
  
1   4   3   3   3   3   3   4
  
2   4   3   2   2   2   3   4
  
3   4   3   2   1   2   3   4
  
4   4   3   2   2   2   3   4
  
5   4   3   3   3   3   3   4
  
6   4   4   4   4   4   4   4


min distance for rectangle: 
4 =>0
3 =>1
2 =>2
1 =>3


when distance = 0 , value = n =4
when distance = 1 , value = n-1 =3
value to be put at any i,j ==> n- minDistance 


*/

void Pattern2(){

    int n=4;
    int rows=2*n-1,cols=rows;

    for(int i=0;i<rows;i++){

        for(int j=0;j<cols;j++){

            int left=j,right=cols-1-j;
            int up=i,down=rows-i-1;

            int dist=min({up,down,right,left});
            cout<<n-dist<<' ';
        }
        cout<<ndl;
    }
}