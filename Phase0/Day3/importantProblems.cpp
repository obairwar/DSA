/*
X=>Two intervals  => cannot solve the problem 

case 1:
l2>r1

        l1 --------------r1
                                 l2------------------r2
        
:

case 2 => l2 is in between [l1 ,r1]
        l1 --------------r1
                l2------------------r2

    intersection=. max(l1,l2) and min(r2,r2)
                  =  l2,r1
case 3: => l2 bhi andar hain aur r2 bhi andar hain

        l1 -----------------r1
            l2---------r2
            intersection=. max(l1,l2) and min(r2,r2)
                        =  l2,r2

case 4: l2 bahar , aur r2 andar hain
        l1 -----------------r1
    l2-------------r2
    intersection=. max(l1,l2) and min(r2,r2)
                  =  l1,r2


case 5:r2 bahar left side se
                 l1 -----------------r1
    l2------r2

case 6: r2 bahan right side se:

        l1 -----------------r1
    l2------------------------------r2

    intersection=. max(l1,l2) and min(r2,r2)
                  =  l1,r1

    --> no intersection in case 1 and case 5;




#include<bits/stdc++.h>
using namespace std;
int main(){
    int l1,r1,l2,r2;
    cin>>l1>>r1>>l2>>r2;
    
    int start=max(l1,l2);
    int end=min(r1,r2);

    if(start<=end){
        cout<<start<<" "<<end<<endl;
    }else 
    cout<<-1;

    // if(l2>r1 || l1>r2)cout<<-1;
    // else cout<<max(l1,l2)<<" "<<min(r1,r2)<<endl;  
}

*/


/*

we cannot calculate the a*b*c*d , the range is 2^4 to 10^36 , ehich is big big number
 (A*B)%100 => {(A%100) * (B%100)} %100
 => last 2 digits of A*B=> take the last 2 digits of A and take the last 2 digits of B  multiply them and the take
 the last 2 digits of their result 

 -last 2 digits of (A*B*C*D)
    (A*B*C*D)%100 = ((A % 100) * (B % 100) * (C % 100) * (D % 100 )) %100




#include<bits/stdc++.h>
using namespace std;

int main(){
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    a=a%100;
    b=b%100;
    c=c%100;
    d=d%100;
    int result= (a*b*c*d)%100;  
    //edge case  , ex: a*b*c*d=200 ,200%100=0 but ideally it should be 00
    if(result<10) cout<<0<<result<<endl;
    else
        cout<<result<<endl;
}

*/


// Z =>Hard Compare

#include<bits/stdc++.h>
using namespace std;
int main(){
    double a,c;
    long long b,d;
    cin>>a>>b>>c>>d;

    if((b*(log10(a))) > d*(log10(c))){
        cout<<"YES";
    }else{
        cout<<"NO";
    }

}
