#include<iostream>
using namespace std;

int main(){
    string name;
    cin>>name;
    cout<<"Hello, "<<name;
}


#include<iostream>
using namespace std;

int main(){
    int a;
    long long b;
    char c;
    float d;
    double e;
    
    cin>>a>>b>>c>>d>>e;
    cout<<a<<endl<<b<<endl<<c<<endl<<d<<endl<<e;
}


#include<bits/stdc++.h>
using namespace std;

int main(){
    int x,y;
    cin>>x>>y;
    cout<<x<<" + "<<y<<" = "<<x+y<<endl;
    cout<<x<<" * "<<y<<" = "<<(long long)x*y<<endl;  //overflow handle
    cout<<x<<" - "<<y<<" = "<<x-y;
}


#include<bits/stdc++.h>
using namespace std;
int main(){
    int long a,b,c,d;
    cin>>a>>b>>c>>d;
    long long result1=(long long)a*b;
    long long result2=(long long)c*d;
    long long result= result1-result2;
    cout<<"Difference = "<<result;
}

#include<bits/stdc++.h>
using namespace std;
int main(){
    double r;
    cin>>r;
    double area= 3.141592653 *r*r;
    
    cout<<fixed<<setprecision(9)<<area;
}


#include<bits/stdc++.h>
using namespace std;
int main(){
    long long N,M;
    cin>>N>>M;
    int remainder1=N%10;
    int remainder2=M%10;
    cout<<remainder1+remainder2;
}


//////////////////////////////////////
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long s=(long long)n*(n+1);
    long long sum=s/2;
    cout<<sum;
}



///revison 
#include<bits/stdc++.h>
using namespace std;

void print(int num1,int num2,int f,int c,int r){
    cout<<"floor "<<num1<<" / "<<num2<<" = "<<f<<endl;
    cout<<"ceil "<<num1<<" / "<<num2<<" = "<<c<<endl;
    cout<<"round "<<num1<<" / "<<num2<<" = "<<r;
    }


int main(){
    int num1,num2;
    int f,c,r;
    cin>>num1>>num2;
    if(num1<1 || num2<1){
        return 0;
    }
    
    float result=(float)num1/num2;
    f=(int)result;
    if(num1%num2==0){
        c=f;
        r=f;
        print(num1,num2,f,c,r);
        return 0;
    }
    c=f+1;
    if(result>=(f+0.5)){
        r=c;
    }else{
        r=f;
    }
    
    print(num1,num2,f,c,r);
    
    
}




#include<bits/stdc++.h>
using namespace std;

int main(){
    string f1,f2,s1,s2;
    cin>>f1>>s1;
    cin>>f2>>s2;
    
    if(s1==s2){
        cout<<"ARE Brothers";
    }else{
        cout<<"NOT";
    }
}





#include<bits/stdc++.h>
using namespace std;

int main(){
    char ch;
    cin>>ch;
    
    if(ch>=48&&ch<=57){
        cout<<"IS DIGIT";
    }else if(ch>=65 &&ch<=90){
        cout<<"ALPHA"<<endl<<"IS CAPITAL";
    }else if(ch>=97 &&ch<=122){
        cout<<"ALPHA"<<endl<<"IS SMALL";
    }
}


#include<bits/stdc++.h>
using namespace std;
int main(){
    int num1,num2,num3,max,min;
    cin>>num1>>num2>>num3;
    (num1>num2 &&num1>num3)?max=num1:(num2>num3)?max=num2:max=num3;
    (num1<num2&&num1<num3)?min=num1:(num2<num3)?min=num2:min=num3;
    cout<<min<<" "<<max;
    
}




#include<bits/stdc++.h>
using namespace std;
int main(){
    int num;
    cin>>num;
    int NewNumber=0;
    while(num>0){
        int remainder= num%10;
        num/=10;
        int power=10;
        NewNumber=NewNumber*10 + remainder;
    }
    if(NewNumber%2==0){
        cout<<"EVEN";
    }else{
        cout<<"ODD";
    }
    
    
}



#include<bits/stdc++.h>
using namespace std;
int main(){
    float p1,p2;
    cin>>p1>>p2;
    
    if(p1==0 && p2==0){
        cout<<"Origem" ;
        return 0;
    }
    if(p1==0 && p2>0||p1==0 && p2<0){
        cout<<"Eixo Y";
        return 0;
    } 
    if(p1>0 && p2==0 || p1<0 && p2==0){
        cout<<"Eixo X";
        return 0;
    }
    
    
    if(p1>0){
        if(p2>0)cout<<"Q1";
        else cout<<"Q4";
    }else{
        if(p2>0)cout<<"Q2";
        else cout<<"Q3";
    }
    
}




