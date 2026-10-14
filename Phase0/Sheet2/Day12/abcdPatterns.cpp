#include<bits/stdc++.h>
using namespace std;


/*

    A
   B 
  C  
 D   
E    
 F   
  G  
   H 
    I
   J 
  K  

*/


void horizontalABCD(){
    
    int n=5;
    int rows= 2*n-2,cols=n;
    
    for(int I=0;I<26;I++){
        int i=I;
        i=I%rows;
        for(int j=0;j<cols;j++){
            if(i+j==n-1 || i-j==n-1){
                cout<<char('A'+I);
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}

/*


    E       M       U     
   D F     L N     T V    
  C   G   K   O   S   W   
 B     H J     P R     X Z
A       I       Q       Y 
 B     H J     P R     X Z
  C   G   K   O   S   W   
   D F     L N     T V    
    E       M       U     




*/
void solution(){
    int n=5;
    int rows=2*n-1,cols= 2*n-2,totalCols=26;

    for(int I=0;I<rows;I++){
        int i=I;
        if(I>=n){
             i=rows-I-1;
        }
        for(int J=0;J<totalCols;J++){
            
            int j=J%cols;
            
            if(i+j==n-1 || j-i ==n-1){
                cout<<char('A'+J);
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
