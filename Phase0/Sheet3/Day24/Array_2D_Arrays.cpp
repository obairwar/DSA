#include<bits/stdc++.h>
using namespace std;

/*


Concept: 2D arrays are essentially an "array of arrays,"
 where each element in the main array is itself another array.

Visualization: Think of a 2D array as a grid or matrix with rows and columns,
 making it easier to represent multi-dimensional data like a class of students standing in rows.

Efficiency: While internally stored as a linear 1D array in memory, 
 using a 2D array syntax allows for easier indexing (using [row][col]) without manual calculation of the index position.



Memory Storage of 2D Arrays :
Memory Layout: Despite the 2D visualization, computer RAM is linear (1D). 
 2D arrays are stored as a continuous block of memory.

Indexing: The compiler maps the 2D indices [i][j] to a 
linear index internally using the formula: 
index = (row * total_columns) + column.

For example, in a 2D array with 50 columns, 
to access the element at row 2 and column 3, 
 the internal calculation would be (2 * 50) + 3,
  resulting in a linear index of 103


*/



void using_1D_Array(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    int n,m;
    cin>>n>>m;
    int size=n*m;
    int arr[size];
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int x;
    cin>>x;
    bool flag=false;
    for(int i=0;i<size;i++){
        if(arr[i]==x){
            flag=true;
            break;
        }
    }
    cout<<(flag?"will not take number":"will take number");
}
/**/

void traversing(){
    int x;
    cin>>x;
    int n,m;
    cin>>n>>m;
    bool found=false;
    int arr[n][m];
    

    //way 1 => going row by row
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==x){
                found=true;
                break;
            }
        }
    }


//way - 2 => column by column

    for(int j=0;j<m;j++){
        for(int i=0;i<n;i++){
            if(arr[i][j]==x){
                found=true;
                break;
            }
        }
    }  
    
/*
which one is better , way-1 , way-2 ?



*/ 

}


/*
Mirrorring : 
no need to print :
change the original array 
 
*/

void mirroring(){
    int n,m;
    cin>>n>>m;

    int arr[n][m];

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }

    //vertical mirroring 
    for(int i=0;i<n;i++){
        reverse(arr[i], arr[i]+m);
    }

    // horizontal mirroring
    //homework
}

/*
1 2 3   transpose        1 4 7
4 5 6 --------------->   2 5 8
7 8 9                    3 6 9


convert the matrix to its transpose
element at [i,j] => [j,i]

*/


void transpose(){
    int n,m;
    cin>>n>>m;

    int arr[n][m];

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }

    //swapping arr[i][j] <--> arr[j][i]
    for(int i=0;i<n;i++){
        
    }

//rotate 90 degree => take transpose and do reversal



/*
X. 8 Neighbors
 bruteforce : check all 8 cells by using if else statememts


*/

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    int n,m;
    cin>>n>>m;
    char arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    int r,c;
    cin>>r>>c;
    r--,c-- ; // we are in 0 based indexing
    /*1 way : check all conditions using if statements 
     2nd way :
     iterate on 3 x 3 array 
     loop: 
     rows=> r-1 , r+1  
     cols=> c-1 , c+1 
     */

     bool poss=true;

     for(int row=max(0,r-1);row<=min(n-1,r+1);row++){  //using the min and max to check the rows and cols are valid
        for(int col=max(0,c-1);col<=min(m-1,c+1);col++){
            if(row==r && col==c){
                continue;
            }
            if(arr[row][col] !='x') poss=false;

        }
     }
     cout<<(poss?"yes":"no");
    }
 


/*

*/
int main(){


int dr[]= {-1,0,1,0};
int dc[]= {0,1,0,-1};

    int n,m;
    cin>>n>>m;

    char[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    int r,c;
    cin>>r>>c;
    r--,c--

    bool poss=true;

    for(int dir=0;dir<4;dir++){
        
        int new_row= r+dr[dir];
        int new_col= c+dc[dir];

        if(new_row >=0 && new_row<n && new_col <m && arr[new_r][new_c] !='x'){
            poss=false;
        }
    }

    
}