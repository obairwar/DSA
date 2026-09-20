/*

Problem A (Winter sale) 



#include<bits/stdc++.h>
using namespace std;
int main(){
    float discount,disPrice;
    cin>>discount>>disPrice;

    float actualPrice=(disPrice*100)/(100-discount);
    
    cout<<fixed<<setprecision(2)<<actualPrice<<endl;
}




Problme B (Memo & Momo)



#include<bits/stdc++.h>
using namespace std;

int main(){
    
    long long a,b,k;
    cin>>a>>b>>k;
    string result;
    if(a%k==0 && b%k==0) result="Both";
    else if(a%k==0) result="Memo";
    else if(b%k==0) result="Momo";
    else result="No One";
    cout<<result<<endl;
}




Problem C (Next Alphabe



#include<bits/stdc++.h>
using namespace std;
int main(){
    char ch;
    cin>>ch;
    if(ch=='z'){
        cout<<'a'<<endl;
        return 0;
    }
    cout<<char(ch+1)<<endl;

}





Problem D (Ali Baba and Puzzles)

#include<bits/stdc++.h>
using namespace std;
int main(){
    long long a,b,c,d;
    cin>>a>>b>>c>>d;

    if(a+b-c==d || a-b+c==d || a+b*c==d ||a-b*c==d || a*b+c==d||a*b-c==d) 
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;

}



Problem E (Interval sweep)


#include<bits/stdc++.h>
using namespace std;
int main(){
    int odd,even;
    cin>>odd>>even;
    if(even ==0 && odd==0){
        cout<<"NO"<<endl;
        return 0;
    }

    if(abs(odd-even)==1 || odd==even) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}



Problem H (Data type guessing) 

#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,k,a;
    cin>>n>>k>>a;
    long long product= n*k;
    long long result= product/a;
    if(product%a !=0){
        cout<<"double"<<endl;
    }else if(result>INT_MAX){
        cout<<"long long";
    }else{
        cout<<"int";
    }

}


Problem I (Lucky numbers)

#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int num1=n%10;
    int num2=n/10;
    if(num1%num2==0 || num2%num1==0) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}






*/


