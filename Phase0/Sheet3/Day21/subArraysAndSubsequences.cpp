#include<bits/stdc++.h>
using namespace std;


//Q. Count Subarrays
//bruteforce 
void bruteforce(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int arr[n];
        int count=0;

        for(int i=0;i<n;i++) cin>>arr[i];

        //finding out all subarrays which ends on j
        
        for(int j=0;j<n;j++){
            for(int i=j;i>=0;i--){
                bool isSorted=true;
                //checking whether the subarray is aorted or not 
                for(int k=i+1;k<=j;k++){
                    if(arr[k]<arr[k-1]){
                        isSorted=false;
                        break;
                    }
                }
                count+=isSorted;
            }
        }
        cout<<count<<endl;

    }
}
//TC: O(n^3)

void optimization1(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int arr[n];
        int count=0;

        for(int i=0;i<n;i++) cin>>arr[i];
        int ans=0;

        for(int j=0;j<n;j++){
            //all valid subarrays which ends on j
            int currentAns=1; // array where from we are starting is always sorted(single number)
            for(int i=j-1;i>=0;i--){
                if(arr[i]>arr[i+1]){
                    break;
                }else{
                    currentAns++;
                }
            }
            ans+=currentAns;
        }
        cout<<ans<<endl;
    }

}
// O(n^2)



//framework and most optimized approach


void mostOptimizedApproac(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int arr[n];
        int count=0;

        for(int i=0;i<n;i++) cin>>arr[i];
        int ans=1;
        int currAns=1;

        for(int i=1;i<n;i++){

            // check with previous element , if our connection is good
            if(arr[i]>=arr[i-1]){
                currAns++;
            }else{
                currAns=1;
            }
            ans+=currAns;
        }
        cout<<ans<<endl;
        

    }
}

// O(n)






/*
subsequence 
if size of array is n : total subseq = 2^n -1
and subarray = m(n+1)/2 

obser: 
1) len(B)<=leng(A)

bruteforce: generate all the subsequence of A => and check if it is equal to B
tc= ( 2^n - 1) * M      --{to check with B , length of B=M} 
#TLE

printing all subsets of arr=> recursion , bitmasking

subsequence


*/


//U - Is B a subsequence of A ?

int main(){
    int n,m;
    cin>>n>>m;
    int a[n],b[m];
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];

    int j=0;

    for(int i=0;i<n && j<m ;i++ ){

        if(a[i]==b[j]) j++;
    }
    if(j==m) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}

//O(n+m)