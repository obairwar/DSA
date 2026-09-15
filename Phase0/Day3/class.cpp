//problem T  -> sort

/*
swap without using extra space
#two numbers
a=4,b=3
a=a+b =>7
b=a-b => a=>contributionn of a and b=> a+b-b=a=> step 1=done; b=> 7-3=4;
a=a-b => 7-4=3

*/
// using function -> swap(x,y);


#include<bits/stdc++.h>
using namespace std;
//improved version
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int x=a,y=b,z=c;
    if(y<x){
        //swap the values of x and y;
        int temp =x;
        x=y;
        y=temp;
    }
    if(z<x){
        //swap the values of x and z;
        x=x+z;
        z=x-z;
        x=x-z;
    }
    if(z<y){
//swap the values of y and z;
        swap(y,z);
    }

    cout<<x<<endl<<y<<endl<<z<<endl<<endl<<endl;
    cout<<a<<endl<<b<<endl<<c<<endl;
}



//problem  V =>Comparison
//practice version 
#include<bits/stdc++.h>
using namespace std;
int main(){
    int A,B;
    char S;
    string value;
    cin>>A>>S>>B;
    
    if(S=='<'){
        if(A<B){
            value="Right";
        }else value="Wrong";

    }else if(S=='>'){
        if(A>B){
            value = "Right";
        }else value="Wrong";

    }else if(S=='='){
        if(A==B){
            value="Right";
        }else{
            value="Wrong";
        }
    }

    cout<<value;
}


//improved version
#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    char sign;
    cin>>a>>sign>>b;

    if((sign=='>' && a>b) || (sign=='<' && a<b) || sign=='='&& a==b){
        cout<<"Right"<<endl;
    }else{
        cout<<"Wrong"<<endl;
    }
}





//W	=>Mathematical Expression

//practice version

#include<bits/stdc++.h>
using namespace std;
int main(){

    int num1,num2,result;
    char sign,equality;
    cin>>num1>>sign>>num2>>equality>>result;
    
    if(sign=='+'){
        int sum=num1+num2;
        if(sum==result){
            cout<<"Yes";
        }else{
            cout<<sum;
        }
    }else if(sign=='-'){
        int difference=num1-num2;
        if(difference==result){
            cout<<"Yes";
        }else{
            cout<<difference;
        }

    }else{
        int multi=num1*num2;
        if(multi==result){
            cout<<"Yes";
        }else{
            cout<<multi;
        }

    }

}


//improved version;
int main(){
    int a,b,c;
    char sign ,equalChar;
    cin>>a>>sign>>b>>equalChar>>c;

    int res=a+b;
    if(sign=='-') res=a-b;
    else if(sign=='*') res=a*b;
    if(res==c)
        cout<<"Yes"<<endl;
    else
        cout<<res<<endl;
}

//ternary operator
//cout<<((res==c)?"Yes":to_string(res))<<endl; 

