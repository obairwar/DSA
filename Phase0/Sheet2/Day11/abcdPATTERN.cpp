/*
n=5
5 rows
26 columns




        E               M               U
      D   F           L   N           T   V
    C       G       K       O       S       W
  B           H   J           P   R           X   Z
A               I               Q               Y


printing -> row by row => confusing 
and the above example => is the repeating pattern


- repeating unit 

        *                             
      *   *                           
    *       *                       
  *           *                         
*     

rows=n=5
cols=2n-2=8


equation :

       *                             
      *                         
    *                           
  *                                 
* 
=> i+j=n-1


->

       *                             
          *                           
            *                       
              *                         
      
=> j-i = n-1




#repeating pattern
int main(){
    int n=5;

    int rows=n , cols=2*n-2;

    for(int i=0;i<rows;i++){

        for(int j=0;j<cols;j++){

            if(i+j == n-1 || j-i==n-1){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
     
}



/// if we print => the printing takes place in column wise
so observe the pattern: 
 
when column is 0 , A is printed
column =1 , b printed
column value is deciding the character

so we want a+j to be printed
*/

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n=5;

    int rows=n , cols=2*n-2;
    int totalCols=26;

    for(int i=0;i<rows;i++){

        for(int J=0;J<totalCols;J++){
            int j=J%cols;

            if(i+j == n-1 || j-i==n-1){

                cout<<char('A'+J);

            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
     
}