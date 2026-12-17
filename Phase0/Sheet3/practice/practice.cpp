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




void kelvinAndCombinnationLock(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        long long num;
        cin>>num;

        if(num%33==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

}

void letterHome() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int num, st;
        cin >> num >> st;
        int arr[num];

        for (int j = 0; j < num; j++) {
            cin >> arr[j];
        }

        int distance = 0;

        if (st <= arr[0]) {
            distance = arr[num - 1] - st;
        } else if (st >= arr[num - 1]) {
            distance = st - arr[0];
        } else {
            int rtDistance = arr[num - 1] - st;
            int ltDistance = st - arr[0];

            if (rtDistance <= ltDistance) {
                distance = (rtDistance * 2) + ltDistance;
            } else {
                distance = (ltDistance * 2) + rtDistance;
            }
        }

        cout << distance << "\n";
    }

}


// #back on sheet 
 //J : Sum Digits
void J(){
    int n;
    cin>>n;

    string st;
    cin>>st;
    
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum + (st[i]-'0');
    }
    cout<<sum<<"\n";
}



//M. Replace MinMax

void ReplaceMinMax(){
    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int minIdx=-1,maxIdx=-1;
    int minNum=INT_MAX;
    int maxNum=INT_MIN;

    for(int j=0;j<n;j++){
        if(arr[j]<minNum) {
            minNum=arr[j];
            minIdx=j;
        }
        if(arr[j]>maxNum){
            maxNum=arr[j];
            maxIdx=j;
        }
        
    }
    
    swap(arr[minIdx],arr[maxIdx]);
    for(auto& x:arr) cout<<x<<" ";
}




//N. Check Code
int checkCode(){
    int n,m;
    cin>>n>>m;
    string str;
    cin>>str;

    bool flag=true;
    if(str.size()> n+m+1){
        cout<<"No"<<endl;
        return 0;
    }
    string output=" ";
    for(int i=0;i<str.size();i++){
        if(str[n]!='-'){
            flag = false;
            break;
        }
        if(i==n) continue;
        int num= str[i]-'0';
        if(!(num>=0 && num<=9)){
            flag=false;
            break;
        }
    }
    cout<<(flag?"Yes":"No")<<endl;
    return 0;
}





int fibo(){
    int n;
    cin>>n;

     if(n==1){
        cout<<0<<endl;
        return 0;
    }

    long long fibo1=0, fibo2=1;   
    long long fiboN=fibo1+fibo2;
    for(int i=3;i<=n;i++){
        fiboN= fibo1+fibo2;
        fibo1= fibo2;
        fibo2=fiboN;
    }
    cout<<fiboN<<endl;
    return 0;
}


//P	- Minimize Number
void minimizeNumber(){
    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    bool flag=true;
    int count=0;

    while(flag){

        for(int i=0;i<n;i++){
            if(arr[i]%2 !=0){
                flag=false;
                break;
            }
        }
        if(flag){
            count++;
            for(int i=0;i<n;i++) arr[i]/=2;
        }
    }

    cout<<count<<"\n";
    

}



//V. Frequency Array
void frequencyArray(){
    int n,m;
    cin>>n>>m;

    int arr[n];
    int freq[m+1]={0};
    for(int i=0;i<n;i++){
        cin>>arr[i];
        freq[arr[i]]++;
    }

    for(int i=1;i<=m;i++) cout<<freq[i]<<endl;
}





//T - Matrix
void Matrix(){
    int n;
    cin>>n;
    int arr[n][n];
    int diag1=0,diag2=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];

            if(i-j==0){
                diag1=diag1+arr[i][j];
            }
            

            if(i+j==n-1){
                diag2=diag2+arr[i][j];
            }
        }
    }
    cout<<abs(diag1 -diag2)<<"\n";
    
}


//  Y. Range sum query

void prefixSum(){
    int n,q;
    cin>>n>>q;
    long long sum[n+1]={0};

    for(int i=1;i<n+1;i++){
        int num;
        cin>>num;
        sum[i]=sum[i-1]+ num;

    } 
    //for(int j=0;j<n+1;j++) cout<<sum[j]<<" ";

    while(q--){
        int l,r;
        cin>>l>>r;
        
        long long result= sum[r]-sum[l-1];
        cout<<result<<endl;
    }
}



// W. Mirror Array

void MirrorArray(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    int n,m;
    cin>>n>>m;
    int arr[n][m];

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    for(int i=0;i<n;i++){
        for(int j=m-1;j>=0;j--){
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }
}

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    int arr[n][m];

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    int l,p;
    cin>>l>>p;


    for(int i=l-2;i<l+1;i++){
        for(int j=p-2;j<p+1;j++){
            if()
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }


}

