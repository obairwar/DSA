/*
--------O. Pyramid----
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    
}

-----------P. Shape1-------------

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }
        cout<<endl;
    }

}



------------------Q. Digits(test cases failed )


#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    for(int i=0;i<n;i++){
        long long num;
        cin>>num;
        if(num==0){
            cout<<0<<endl;
            return 0;
        }
        while(num){
           cout<<num%10<<" ";
            num/=10;
        }
        cout<<endl;
        
    }
    
}



------------R. Sequence of Numbers and Sum

#include<bits/stdc++.h>
using namespace std;

int main(){
     while(true){
     int n,m;
     cin>>n>>m;
     int sum=0;
    if(n <=0 || m<=0) return 0;
    
    for(int i= min(n,m);i<=max(n,m); i++){
        cout<<i<<" ";
        sum+=i;
    }
        cout<<"sum ="<<sum<<endl;

    }
}

----------------S. Sum of Consecutive Odd Numbers
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int p,q;
        cin>>p>>q;
        int maxNum= max(p,q);
        int minNum=min(p,q);
        if(minNum%2!=0) minNum+=1;
        int sum=0;

        for(int i=minNum+1;i<maxNum;i+=2){
            sum+=i;
        }
        cout<<sum<<endl;
    }
}



----------T. Shape2
#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cin>>n;
    
    for(int i=0;i<n;i++){
        
        for(int j=1;j<=n-i-1;j++){
            cout<<" ";
        }
        for(int k=0;k<(2*i)+1;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}


// attempts for question U - Some Sum
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,a,b;
    cin>>n>>a>>b;
    int summation=0;

    for(int i=1;i<=n;i++){
        int digitSum=0;
        int idx=i;
        bool flag=true;
        cout<<"idx at top:  "<<idx<<endl;
        while(idx>0){
            if(idx%10 <min(a,b) || idx%10 > max(a,b)){
                flag=false;
                continue;
            }
            cout<<"digitSum : "<<digitSum<<endl;
            idx/=10;
            cout<<"index :"<< idx<<endl;
        }
        cout<<"summation outside: "<<summation<<endl;
        if(flag){
            summation+=digitSum;
            cout<<"Summation : "<<summation<<endl;
        }

    }
    cout<<summation<<endl;
}



#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,a,b;
    cin>>n>>a>>b;
    int summation=0;

    for(int i=1;i<=n;i++){

        int idx=i;
        bool flag=false;

        while(idx){
            int rem=idx%10;
            idx/=10;
            if(rem<a || rem>b){
                flag=true;
                break;
            }
            
        }
        if(flag==false){
            summation+=i;
        }
    }

    cout<<summation<<endl;

}


--------------U - Some Sums
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,a,b;
    cin>>n>>a>>b;
    int summation=0;
    
    for(int i=1;i<=n;i++){
        int sum=0;
        int num=i;
        while(num){
            int rem=num%10;
            sum+=rem;
            num/=10;
        }
        if(sum>=a && sum<=b){
            summation+=i;
        }
    }
    cout<<summation<<endl;

}




=---------------W. Shape3

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        for(int k=0;k<(2*i)+1;k++){
            cout<<"*";
        }
        cout<<endl;
    }

    for(int i=n;i>0;i--){
        for(int k=0;k<n-i;k++){
            cout<<" ";
        }
        for(int j=0;j<(2*i)-1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}    

    
---------X. Convert To Decimal 2
--wrong approach 

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    for(int i=0;i<n;i++){
        int num;
        int dec=0;
        cin>>num;
        while(num>0){
            int rem= num%2;
            dec=dec*10 + rem;
            num/=2;
        }
        int sum=0;
        int power=1;
        while(dec>0){
            int rem= dec%10;
            if(rem==1){
                sum= sum + power;
                power*=2;
            }
            dec/=10;
            
        }
        cout<<sum<<endl;

    }
}

*/


#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum=0;

    for(int i=1;i<=n;i++){
        if(i<=1){
            sum=0;
        }
        if(i==1){
            sum=1;
        }
        int sum=(i-1) + (i-2);
        cout<<sum<<endl;
        sum+=i;

    }
}