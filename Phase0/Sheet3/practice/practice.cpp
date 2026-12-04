#include<bits/stdc++.h>
using namespace std;

//I. Smallest Pair
/*
int main(){

    int testCases;
    cin>>testCases;
    
    for(int t=0;t<testCases;t++){
        
        int n;
        cin>>n;
        int arr[n];

        for(int i=0;i<n;i++){
            cin>>arr[i];
        }


        int minSum= INT_MAX;

        for(int i=0;i<n;i++){

            for(int j=i+1;j<n;j++){
                int cal= arr[i]+arr[j]+j-i;
                minSum= min(cal,minSum);
            }
        }

        cout<<minSum<<"\n";
    }

    
}
*/


//J. Lucky Array
/*
int main(){

    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int count=1;
    int minNum=INT_MAX;
    for(int i=0;i<n;i++){
        if(minNum==arr[i]){
            count++;
        }
        else if(min(minNum,arr[i])==arr[i]){
            count = 1;
            minNum= arr[i];
        }
    }
    //cout<<"min number ="<<minNum<<" and  count: "<<count<<endl;
    if(count%2==0)  cout<<"Unlucky"<<endl;
    else cout<<"Lucky"<<endl;;

}


*/
/*
L. Max Subarray
*/

// int main(){

//     int n;
//     cin>>n;
//     int arr[n];

//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }

//     for(int i=0;i<n;i++){}

// }




int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        long long num;
        cin>>num;

        if(num%33==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

}