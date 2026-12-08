#include<bits/stdc++.h>
using namespace std;
// 2070A	FizzBuzz Remixed

void chinese(){
    int test;
    cin>>test;
        for(int i=0;i<test;i++){
            int num;
            cin>>num;
            //total numbers = num+1; 0 bassed indexing
            int n=num+1;
            int rem=n%15; // 3*5=15
            n/=15;

            int result= n*3 + min(rem,3) ; // if rem=4 , but maximum a block(ex: 0-14) contributes =4
            cout<<result<<"\n";
    }
    
}

//2009A	Minimize!

void minimize(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int a,b;
        cin>>a>>b;

        int result=(a+b) -2*a;
        cout<<result<<"\n";
    }
}


//2126A - Only One Digit
void oneDigit(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        int temp=n;
        int minEle=INT_MAX;
        while(temp>0){
            int rem=temp%10;
            minEle=min(minEle,rem);
            temp/=10;
        }
        cout<<minEle<<"\n";
    }
}

//1788A - One and Two
void oneAndTwo{
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int arr[n];
        int count2=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==2) count2++;
        }
        if(count2%2 !=0){
            cout<<-1<<endl;
            continue;
        }else if(count2==0){
            cout<<1<<endl;
            

        }else
        
        {
            int count2Arr=0;
            for(int i=0;i<n;i++){
                if(arr[i]==2) count2Arr++;
                if(count2Arr==count2/2){
                    cout<<i+1<<endl;
                    break;
                }
            }
        }
    }
}