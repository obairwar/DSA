/* 
H- Sorting

*/ 
#include<bits/stdc++.h>
using namespace std;

//approach 1: 
void approach1(){

    int a[]={4,9,2,5,2,1,8,3};
    int n= sizeof(a)/sizeof(a[0]);

    int b[n];

    for(int i=0;i<n;i++){

        // to fill ith position 
        // find the min element in a, and then keep it here

        int minPos=0;

        for(int j=1;j<n;j++){
            if(a[j]<a[minPos]){
                minPos=j;
            }
        }
        b[i]= a[minPos];
        a[minPos]= INT_MAX;
    }


    for(int i=0;i<n;i++){
        a[i]= b[i]; //copy
    }

    for(auto x:a) cout<<x<<" ";
}

// time Complexity : O(n^2)
// auxilary space complexity : O(n)
//                => at any moment the maximum space your program is using apart from input


// optimizing the space complexity

void selectionSort(){
    int a[]={4,9,2,5,2,1,8,3};
    int n= sizeof(a)/sizeof(a[0]);

    int b[n];

    for(int i=0;i<n;i++){

        // to fill ith position 
        // find the min element in remaining a [i .....n]

        int minPos=i;

        for(int j=i+1;j<n;j++){
            if(a[j]<a[minPos]){
                swap(a[minPos],a[j]);
            }
        }
    }

    for(auto x:a) cout<<x<<" ";
}

/*
tc : O(n^2)
sc : O(1)
SELECTION SORT 
*/


/*
SORTING ALGORITHMS: 
- selection sort - O(n^2)
- bubble sort - O(n^2)
- insertion sort - O(n^2)
- merge sort    - O(n *logn)
- quick sort    - O(n *logn)
- heap sort     - O(n *logn)
*/


// in-build sort function 
void inBuildSort(){
    int arr[]={4,9,2,5,2,1,8,3};
    int n= sizeof(arr)/sizeof(arr[0]);

    sort(arr,arr+n);  
    //time Complexity :- O(n *logn)
    // in-build = intrespective sort 

    //decreasing => ist sort then reverse;
    reverse(arr,arr+n);
}




/*

problem:z;

Searching :
- Linear Search :checks each element in a list or array one by one, in order, 
                    until it finds the target value or reaches the end of the collection
                    TC: O(n)

- Binary Search : finds a target value in a *sorted* array by repeatedly dividing the search interval in half.
                  At each step, it compares the target with the middle element and discards whichever half cannot contain the target.
                  TC: O(logn) => n -> n/2 -> n/4 -> n/8 

                    */



void BS(){

    int arr[] ={1,3,4,5,5,6,7,9,11};
    int n= sizeof(arr)/sizeof(arr[0]);
    int target=7;

    int left=0,right=n-1;
    int ans=-1;

    while(left<=right){
        int mid= (left+right)/2;
        if(arr[mid]==target){
            ans=mid;
            break;
        }
        if(arr[mid]<target){
            //move left;
            left=mid+1;
        } else{
            //move right
            right=mid-1;
        }

    }

    cout<<ans;
}


/*
follow-up : given arr={10,20,30,30,30,40,40,50,50} 
find the frequency of the target element : lets say 30*/

void freq(){
    //approach 1 : linear search O(n);

    int arr[]={10,20,30,30,30,30,40,40,50,50};
    int n= sizeof(arr)/sizeof(arr[0]);
    /*
    approach 2:
    data is sorted
    first find the position of 30 
    then move left and right and count the frequency
    binary search + linear expansion  =? O(n)+O(logn)= O(logn)

    */

    /*
    approach 3 :v.v. important: 

    can we find the first index such that a[i]>=target and the second index such that arr[i]>target(30)
    freq = difference between the 2 indices
    lower bound = log(n)
    upper bound = log(n)
    total T.C = log(n)

    */

    int target=30;
    int lb=n, ub=n;

    //lower bound
    int left=0, right = n-1;

    while(left<=right){
        int mid= (left+right)/2;

         if(arr[mid]>=target){
            
            //good candidate for the lower bound
            lb=mid;
            right= mid-1;  
         }else{
            left= mid+1;

         }
    }

    left=0, right=n-1;
    while(left<=right){
        int mid= (left+right)/2;

         if(arr[mid]>target){
            
            //good candidate for the upper bound
            ub=mid;
            right= mid-1;  
         }else{
            left= mid+1;
            
         }
    }

    cout<<"lb ="<<lb<<"     ub= "<<ub<<" and frequency : "<<ub-lb<<endl;
}

/*
SUPER POWER:
 binary_search(arr,arr+n, target)<<endl;   => return value = boolen
 lower_bound(arr,arr+n , target) // returns address 


*/

void bonds()
{
    int arr[] = {10, 20, 30, 30, 30, 30, 40, 40, 50, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 30;

    int lb = lower_bound(arr, arr + n, target) - arr;
    int ub = upper_bound(arr, arr + n, target) - arr;
    cout << lb << endl;
    cout << ub << endl;

}


//Z. Binary Search

int main(){
    int n,m;
    cin>>n>>m;
    

    int arr[n];
    int tar[m];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
        // O(nlogn)
    sort(arr,arr+n);

    bool flag=false;
    // O(q*logn)
    for(int i=0;i<m;i++){
        cin>>tar[i];
        int st=0,end=n-1;
    
        while(st<=end){
        int mid= (st+end)/2;
        if(tar[i]==arr[mid]) {
            flag=true;
            break;
        }
        if(tar[i]>arr[mid]){
            st= mid+1;
        }else{
            end=mid-1;
        }
    }
    cout<<(flag?"found":"not found")<<endl;
    flag=false;

    }  
}


void usingFunctionAboveQuestion(){
    int n,q;
    cin>>n,q;
    int arr[n];

    for(auto &x:arr) cin>>x;

    sort(arr, arr+n);

    while(q--){
        int target;
        cin>>target;
        cout<<(binary_search(arr,arr+n,target)?"found":"not found");
    }
}