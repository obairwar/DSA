#include<bits/stdc++.h>
using namespace std;

// int main(){
//     int n=5;

//     int rows=n,cols=n;

//     for(int i=0;i<rows;i++){
//         for(int j=0;j<=i;j++){
//             cout<<1-(i-j)%2;
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=3;
//     int rows=2*n-1,cols=n;

//     for(int i=0;i<rows;i++){
//         int I=i;
//         if(i>=n) I=rows-i-1;
//         for(int j=0;j<=I;j++){
//             cout<<"*";
//         }
//         cout<<endl;


//     }

// }


// int  main(){
//     int n=3;
//     int rows=2*n-1;
//     int cols=2*n;
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols;j++){
//             if((i+j<=4  && i-j>=0) ||( i+j>=5 && j-i>=1)){
//                 cout<<"*";
//             }else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n=3;
//     int rows=2*n-1;
//     int cols=2*n;

//     for(int I=0;I<rows;I++){
//         for(int j=0;j<cols;j++){
//             int i=I;
//             if(i>=n){
//                 i=rows-i-1;
//             }
//             if(i-j>=0 || i+j>=5){
//                 cout<<"*";
//             }else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;
//     }
    
//}

// homework: single star in common


// int main(){
//     int n=3;
//     int rows= 2*n -1,cols=2*n-1;
    
//     for(int I=0;I<rows;I++){
//         int i=I;
//         if(i>=n){
//             i=rows-i-1;
//         }
//         for(int j=0;j<cols;j++){
//             if(i-j>=0 || i+j>=4){
//                 cout<<"*";
//             }else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;
//     }
// }

/*
* * * *
*     *
*     *
* * * *

*/

// int main(){
//     int n=5;
//     for(int i=0;i<n;i++){
//         if(i==0 || i==n-1){
//             for(int j=0;j<n;j++){
//                 cout<<"*";     
//         }
//          cout<<endl;
//         }else {
//         cout<<"*";

//         for(int j=0;j<n-2;j++){
//             cout<<" ";
//         }
//         cout<<"*";
//         cout<<endl;

//             }
            
//     }
    
// }


// int main(){
//     int n=5;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n;j++){
//             if(i==0 || j==0 || i==n-1 || j==n-1){
//                 cout<<"*";
//             }else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;

//     }
// }


// int main(){
//     int n=5;
//     int rows=n,cols=2*n-2;
//     int totalcols=26;
//     for(int i=0;i<rows;i++ ){
//         for(int J=0;J<totalcols;J++){
//             int j=J;
//             if(J>=cols){
//                 j=J%cols;
//             }
//             if(i+j==n-1 || j-i==n-1){
//                 cout<<"*";
//             }else{
//                 cout<<" ";
//             }
//         }
//         cout<<endl;
//     }
// }


int main(){
    int n=5;
    int rows=n;
    int cols=2*n-2;
    int totalCols=26;

    for(int i=0;i<rows;i++){
        for(int J=0;J<totalCols;J++){
            int j=J%cols;
            if(i+j==n-1 || j-i==n-1){
                cout<<char('A'+J);
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}