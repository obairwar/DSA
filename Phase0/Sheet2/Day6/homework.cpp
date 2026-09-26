/*
HOMEWORK: given n numbers and index as input /; if index==1 , print the position 
of first occurance of the maximum value, index==2, second occurence of the maximum value, 
index==3 , 3rd occcurence of the maximum value
*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    int idx,n;
    cout<<"enter the number"<<endl;
    cin>>n;
    cout<<"enter the index"<<endl;
    cin>>idx;
    int maxNum=INT_MIN;
    int count=1;

    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        if(num>maxNum){
            maxNum=num;
            cout<<"maximum number : "<<maxNum<<endl;
        }else if(num==maxNum){
            count++;
            cout<<"count: "<<count<<endl;
            if(count==idx){
                cout<<"in the block : => count == idx"<<endl;
                cout<<i<<endl;
                return 0;
            }
        }

    }
}