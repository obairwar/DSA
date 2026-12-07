/* 
I. Smallest Pair

 bruteforce : O(t*(n^2))
 trying to solve it in O(t*n)
  
 1 8 5 3 6 1
 Ai+Aj +j-i
=(Aj+j) + (Ai - i) 
 stand on particular j : the arr[j] and j are fixed
 for each j try to find the i , which will give us min Ai-i
 we dont need to triverse the each index to find the min value of Ai-i, 

 */

 #include<bits/stdc++.h>
 using namespace std;
 

 void smallestPair(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    int ans=INT_MAX;
    int minVal=arr[0];

    for(int j=1;j<n;j++){
        
        int exp=arr[j]+j;

        // what is the best value of arr[i]-i so far
        exp+=minVal;
        ans=min(exp,ans);
        minVal=min(minVal,arr[j]-j);
    }
    cout<<ans<<endl;
 }


 /*
 -----------------------------------------------------------------------
                    Subarray

 1  8 3 2 4 5 6 
 continuous section of the array is Subarray 
 ex: 2 4 5 is a subarray and 2 5 6 is not a subarray
 mathematically : (i,j) where i<=j
 other : take the array remove 0 or more elements from the beginning and
        remove 0 or more from the end , the remainning array is the subarray
     
IF array = [1,6,3,7] then the subarrays are 
n=4
1 size : [1] , [6] , [3] , [7] => 4
2 size :  [1,6] , [6,3],[3,7]  => 3
3 size :[1,6,3] , [6,3,7]      => 2
4 size :  [1,6,3,7]            => 1

if size of array is n => total no of subbArrays= n(n+1)/2

*/




/*
L - Max Subarray

Given a number N and an array A of N numbers.
Print the maximum number of every sub-array separated by space.
print the answer in any order

*/   

// print all the subarrays

void subArrays(){
    int arr[]={1,6,3,7};
    int n=4;

    // let's try to print out all the paors (i,j) such that i<=j

    for(int j=0;j<n;j++){

        // now the actual subarray content is 
        for(int i=j;i>=0;i--){
            cout<<"("<<i<<" "<<j<<") : "; 

            //=>  subarrays : print from i -j
            for(int k=i;k<=j;k++){
                cout<<arr[k]<<" ";
            }
            cout<<endl;
        }
    }
}
// tc=order of n^3

/*
find the actual operations : 

array of size n 
1 size :=> no of subarrays : n  => total operations = n
2 size :=> n-1     =>  2(n-1)
3 size :=> n-2     => 3(n-2) 
4 size : => n-3     => 4(n-3)
.
.
n size : => 1       =>n(n-(n-1))

total operations: 
n + 2(n-1) + 3(n-1) + .....+n(1)

kth term= k(n-k+1)
summation of k from 1 to n : summation{k(k+1) - k^2} 
= n(n+1)(n+2) /6


also study : "contribution technique" and 
using p&c find the tc
(0<= i <= k <=j <= n-1)
 k`=k+1, j`= j+2 , n`=n+2
 0<= i < k` < j` <= n + 1
 
 n+2 
    C   =  n(n+1)(n+2) /6
      3 


*/


//L - Max Subarray
// bruteforce
void MaxSUBARRAY(){
    int test;
    cin>>test;
    
    for(int t=0;t<test;t++){
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++) cin>>arr[i];

        for(int j=0;j<n;j++){
            int maxEle=INT_MIN;
            for(int i=j;i>=0 ;i--){
                
                for(int k=i;k<=j;k++){
                    maxEle=max(arr[k],maxEle);
                }
                cout<<maxEle<<" ";
            }
            
        }
    }
    cout<<"\n";
}
// t*n^3

int main(){
    int test;
    cin>>test;
    
    for(int t=0;t<test;t++){
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++) cin>>arr[i];

            for(int j=0;j<n;j++){
                int maxele=INT_MIN;

                for(int i=j;i>=0;i--){
                    maxele=max(maxele,arr[i]);
                    cout<<maxele<<" ";
                }
            }
        cout<<"\n";
    }
    
}

// tc= t*(n^2)

/*
follow-up :
find the sum of all subArray maximum values
tc= O(n)

*/