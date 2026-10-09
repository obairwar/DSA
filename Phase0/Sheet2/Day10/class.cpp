#include<bits/stdc++.h>
using namespace std;


/*
W. Shape3
1. in a single loop , without breaking the figure into two parts

0        *         (n-i-1) spaces, (2*i)+1 stars
1       ***
2      *****
3      *****        logic at row 3 = logic at row 2
4       ***         logic at row 4= logic at row 1
5        *          logic at row 5=logic at row 0
sum=5;

observation= when i>=n;
i+complement = 2*n -1
complement = 2*n -1 -i 
logic at row i= logic at complement of i





*/

void shape(){
    int n;
    cin>>n;
    int rows= 2*n;

    for(int I=0;I<rows;I++){
        int i=I;

        if(I>=n){
            i=2*n -1-i;
        }

        //print n-i-1 spaces
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }

        //print 2*i +1 stars
        for(int j=0;j<2*i+1;j++){
            cout<<"*";
        }
    }

}

/*

print the diamond 


0        *         (n-i-1) spaces, (2*i)+1 stars
1       ***
2      *****        l
3       ***         logic at row 3= logic at row 1
4        *          logic at row 4=logic at row 0

rows = 2n-i
i+ comp.=2*n-2
complement= 2n-2-i

*/


void diamond(){
    int n;
    cin>>n;
    int rows= 2*n -1;

    for(int I=0;I<rows;I++){
        int i=I;

        if(I>=n){
            i=2*n -2-i;
        }

        //print n-i-1 spaces
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }

        //print 2*i +1 stars
        for(int j=0;j<2*i+1;j++){
            cout<<"*";
        }
        cout<<endl;
    }

}



/*
problem t: 
- Matrix based Method
- when n=3


      C0 C1 C2 C3  C4
R0           *      
R1        *  *  *
R2     *  *  *  *  *

assume it as a matrix
rows=n;
columns= 2n-1

straight lies:
1) passing from (r0,c2) to (r2,c0)
2) passing from (r0,c2) to (r2,c4)

---> going from top to bottom in the line ,
i is increasing and the j is decreasing : therefore the summation of the equation is same
i.e. : i+j=2
       i+j=n-1

for the second line : 
equation is: j-i=2
             j-i= n-1

--> mathematically finding the equation : 
equation of line passes through 2 points;
y-y1 /  x-x1  = y2-y1 / x2-x1

y= (y2-y1/x2-x1 )x +c




*/


void paramid(){

    int n=4;
    int rows=n, cols=2*n-1;

    //matrix of rows * cols --> n * (2*n -1)

    for(int i=0;i<rows;i++){

        for(int j=0;j<cols;j++){

            if(i+j >=n-1 && j-i <=n-1){  // && => we are taking the intersection of the regions
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}




/*
- matrix method for the diamond

*/

int main(){

    int n=4;
    int rows=2*n,cols=2*n-1;

    for(int i=0;i<rows;i++){

        for(int j=0;j<cols;j++){

            if(i+j>=n-1  && j-i<=n-1 && i-j<=n && i+j<=3*n-2){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

}