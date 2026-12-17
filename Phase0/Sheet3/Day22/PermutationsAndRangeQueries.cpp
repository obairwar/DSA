/*
R. Permutation with arrays

- recursion 
- stl=> next permutation -> first we need to sort the array
 - it give next permuation - lexicographical order.


 find all the permutations

*/

#include<bits/stdc++.h>
using namespace std;

void permutation(){
    int arr[]={1,2,3};
    int n= sizeof(arr)/sizeof(arr[0]);

    sort(arr,arr+n);

    // while(true){
    //     for(auto x : arr) cout<<x<<" ";
    //     cout<<endl;

    //     bool poss= next_permutation(arr,arr+n);

    //     if(!poss) break;
    // }

    do{
        for(auto x : arr) cout<<x<<" ";
         cout<<endl;

    }while(next_permutation(arr,arr+n)); 
}

/*
ist approach : 
sort the both arrays and then compare
tc= O(n log n)

2nd approach : frequency array

make two freq arrays and then compare the both 
tc : O(n)

or , make a one freq array and then subtract the other one from it
if valid permutation , then freq array will be empty (0)
*/

// int main(){
//     int n;
//     cin>>n;

// }





/*
Y: range sum query

Range queries

*/

int main(){
    int n,q;
    cin>>n>>q;

    int arr[n];
    for(auto &x : arr) cin>>x;

    // pref sum arr
    int pref[n];
    pref[0]=arr[0];

    // preprocessing (getting the superpower to fight the queries)
    for(int i=1;i<n;i++) pref[i]= pref[i-1]+arr[i];

    while(q--){
        int l,r;
        cin>>l>>r;
        l--,r--;

        long long sum= (l>0)? pred[r]- pref[l-1] : pref[r];
        cout<<sum<<"\n";
    }

}