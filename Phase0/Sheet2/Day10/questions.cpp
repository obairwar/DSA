/*
X. Convert To Decimal 2


decimal-> binary conversion

8-> 1000(binary) -> 1(no of ones-> 1
13 -> 1101 -> 111 ->  7

decimal to binary conversion 

*/

//doing these question by myself 

#include<bits/stdc++.h>
using namespace std;

void convertBinary(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        int count=0;
        int temp=num;
        int result=1;
        while(temp){
            if(temp%2){
                count++;
            }
            temp/=2;
        }
        for(int j=0;j<count;j++){
            result*=2;
        }
        cout<<result-1<<endl;
    }

}



void fibonacci(){
    int n;
    cin>>n;


    int f1=0,f2=1;

    for(int i=0;i<n;i++){
        
        if(i<=1){

            cout<<i<<" ";
            continue;
        }
        int f3=f1+f2;
        cout<<f3<<" ";
        f1=f2; 
        f2=f3;
// the first term becomes the second term and the second term becomes the third term of the fibonacci series
    }
}



int main(){
 
    int k,s;
    cin>>k>>s;
    int count =0;

    for(int i=0;i<=k;i++){
        for(int j=0;j<=k;j++){
            int l=s-i-j;
            
            if(l<=k&& l>=0) count++;
            
        }
    }

    cout<<count<<endl;
    
}