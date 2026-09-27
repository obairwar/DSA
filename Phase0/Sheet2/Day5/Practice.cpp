/*


------A--- 1 to N
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<i<<endl;
    }
}

--------B. Even Numbers
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    
    cin>>n;

    if(n<=1){
        cout<<-1<<endl;
        return 0;
    }
    for(int i=2;i<=n;i+=2){
        cout<<i<<endl;
    }
}



----------C. Even, Odd, Positive and Negative
#include<bits/stdc++.h>
using namespace std;
int main(){

    int n;
    cin>>n;


    int even=0;
    int odd=0;
    int positive=0;
    int negative=0;
 


    for(int i=1;i<=n;i++){
        int num;
        cin>>num;

        if(num>0) positive++;
        if(num<0 ) negative++;
        if(num%2 ==0) even++;
        else odd++;

    }

    cout<<"Even: "<<even<<endl<<"Odd: "<<odd<<endl<<"Positive: "<<positive<<endl<<"Negative: "<<negative<<endl;
    
}


-------------D. Fixed Password
#include<bits/stdc++.h>
using namespace std;
int main(){
    
    for(;;){
        int num;
        cin>>num;
        if(num==1999){
            cout<<"Correct"<<endl;
            //break
            return 0;
        }else{
            cout<<"Wrong"<<endl;
        }
    }
}

-----------E. Max

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int maxNum=INT_MIN;

    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        maxNum=max(num,maxNum);
    cout<<maxNum<<endl;
}


---------------F. Multiplication table

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<13;i++){
        cout<<n<<" * "<<i<<" = "<<n*i<<endl;
    }
}


-------------G. Factorial


#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        long long fact=1;

        for(int j=1;j<=num;j++){
            fact*=j;  
        }
        cout<<fact<<endl;

    }

}

------------H. One Prime

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    bool flag=true;

    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            flag=false;
            break;
        }
    }
    if(flag==false)
        cout<<"NO"<<endl;
    else
        cout<<"YES"<<endl;
    
}



-------------I. Palindrome

#include<bits/stdc++.h>
using namespace std;
int main(){
    int num;
    cin>>num;
    int duplicateNUM=num;
    int reversedNum=0;


    while(num){
        int remainder=num%10;
        reversedNum=(reversedNum*10) + remainder;
        num/=10;
        
    }
    cout<<reversedNum<<endl;
    cout<<(reversedNum==duplicateNUM ?"YES":"NO")<endl;
    // if(reversedNum==duplicateNUM){
    //     cout<<"YES"<<endl;
    // }else{
    //     cout<<"NO"<<endl;
    // }

}

--------------J. Primes from 1 to n

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    
    for(int i=2;i<=n;i++){
        bool flag=true;

        for(int j=2;j<i;j++){
            if(i%j==0) flag=false;
        }
        if(flag==true) cout<<i<<" ";
    }
}



---------K. Divisors
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        if(n%i==0) cout<<i<<endl;
    }
}





-------------L--GCD
#include<bits/stdc++.h>
using namespace std;
int main(){
    int num1,num2;
    cin>>num1>>num2;
    int max=1;
    for(int i=1;i<=min(num1,num2); i++){
        if(num1%i==0 && num2%i==0) max=i;
    }
    cout<<max<<endl;

}



----------------------------------------------------------
-------M. Lucky Numbers
worst case operations-=> 5 '8 10^5(brutforce approach)

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    
     bool isPresent=false;

    for(int i=a;i<=b;i++){
        int num=i;
        bool isLucky=true;
        while(num){
            int remainder=num%10;
            if(remainder != 4 && remainder !=7){
                isLucky=false;
                break;
                
            }
            num/=10;
        }
        if(isLucky){
            isPresent=true;
            cout<<i<<" ";
        }

    }
    if(!isPresent){
        cout<<-1<<endl;
    }
}


--------------------------------------------------------------------
 ----------N-Numbers Histogram
#include<bits/stdc++.h>
using namespace std;
int main(){
    char ch;
    int n;
    cin>>ch>>n;

    for(int i=0;i<n;i++){
        int num;
        cin>>num;

        for(int i=0;i<num;i++){
            cout<<ch;
        }
        cout<<endl;
    }
}



#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        int dupNum=num;
        
        while(dupNum){
            int rem= dupNum %10;
            cout<<rem<<" ";
            dupNum/=10;
        }
        cout<<endl;
    }
}

*/