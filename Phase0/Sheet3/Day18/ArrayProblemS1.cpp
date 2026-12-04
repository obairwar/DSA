/*
E. Lowest Number
Follow up  : 
1) whenever min updates=> clear the container + add the new value
2) whenever a value matches the min => add the current position 
 
#using array as the container 

*/
#include<bits/stdc++.h>
using namespace std;

void lowestNUmber(){
    int n;
    cin>>n;

    int minNum= INT_MAX;
    int indx=-1;
    int arr[n];
    for(int i=0;i<n;i++){
        int num;
        cin>>num;

        if(num<minNum){
            minNum= num;
            indx=0;
            arr[indx]=i;
        }else if(num==minNum){
            indx++;
            arr[indx]=i;
        }
    }

    cout<<"minimum number : "<<minNum<<endl;
    cout<<"position(s) of min Number : ";
    for(int i=0;i<=indx;i++){
        cout<<arr[i]<<" ";
    }
}

/*
distadvantages of array:
size should be known 
size is fixed -> we can't add/remove/clear
 => array not a good container

*/


/*
reverse the array 
-> go to the n/2 size of array and then do swapping

*/

void reverse(){
    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++) cin>>arr[i];

    for(int i=0;i<n/2;i++){
        swap(arr[i], arr[n-i-1]);
    }

    for(int i=0;i<n;i++)cout<<arr[i]<<" ";
}

/*
Built-in-functions:

*/

void bfunctions(){

    int arr[]={4,3,0,1,34,5};
    cout<<sizeof(arr)<<endl; // 24 bytes = 4 bytes*6

    int n= sizeof(arr)/sizeof(arr[0]); // 6

    reverse(arr,arr+n); // last one is excluded

    cout<<n<<endl;
}


/*
G : Palindrome Array
follow up : 
given a random array , can it be made into a pallindrome by rearranging its elements
  
1) yes: if it can be made
2) No :  cannot be made

1 2 1 3 2 => no (not a pallindrome), but by rearranging it can be made pallindrome
        =1 2 3 2 1

4 1 2 3  => No and cannot be made pallindrome

: bruteforce is :
go to each index and count the frequency of each element : O(n*n)

can we optimize this?

freq array = | | | | | | | | | | . the array will calculate the frequency  and every value have its own counter
core idea:  freq[arr[i]]++
#frequency array concept
*/ 

int main(){
    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int freq[n+1]={0};

    for(int i=0;i<n;i++){
        freq[arr[i]]++;  // logic 
    }

    for(int i=1;i<=n;i++) cout<<freq[i]<<" ";
    cout<<endl;
}

/*
frequency array limitations: 
- values of Array <= 10^7
then we have use
        -Map/ Hashmap
        -Coordinate Compression

*/



