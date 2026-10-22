#include<bits/stdc++.h>
using namespace std;
/*

int main(){
    int a,b;
    cin>>a>>b;

    int difference=a-b;
    if(difference>=0) cout<<difference;
    else cout<<0;
}

*/
 /*
int main(){
    int n;;
    cin>>n;
    int rows=n,cols=n;

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){

            if(i==(n-1)/2 && j==(n-1)/2)cout<<"X";
            else if(i-j==0)cout<<"\\";
            else if(i+j==n-1) cout<<"/";
            else cout<<"*";
        }
        cout<<endl;
    }
}








*/
//wrong approach -> :)

int main(){
    int number,parts;
    cin>>number>>parts;
    int count =0;

    for(int i=0;i<number/parts;i++){
        int num;
        cin>>num;
        int minNum=INT_MAX;

        for(int i=0;i<parts;i++){
            if(count>parts) break;
            minNum=min(num,minNum);
            count++;
            
        }
        cout<<minNum;
    }

}