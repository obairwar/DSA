/*
given n values tell the maximum and the second meximum value

-------------------------------------------------------------
    x       secondMax       x       Max         x

3 cases:
x>= max ==> update Max to x and secondMax to the previous max
x>= secondMax and x< Max ==> update secondMax to x
x<secondMax - useless case

*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int mx=INT_MIN, second_mx= INT_MIN;
    
    for(int i=0;i<n;i++){

        int num;
        cin>>num;
        if(num>=mx){
            second_mx=mx;
            mx=num;
        }else if(num>=second_mx){
            second_mx=num;
        }
    }
    cout<<"second max value: "<<second_mx<<endl<<"maximum value : "<<mx<<endl;
}


/*
if we have inputes , where more than 1 max number is possible

ex: 7,1,7,8,2,8,3,5,4,8,
find the count of max ?

if(num>x){
    mx=num;
    count=1;
}else if(num==mx){
    count++
}


HOMEWORK: given n numbers and index as input /; if index==1 , print the position 
of first occurance of the maximum value, index==2, second occurence of the maximum value, 
index==3 , 3rd occcurence of the maximum value
*/



