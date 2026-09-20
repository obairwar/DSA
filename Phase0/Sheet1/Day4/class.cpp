/*
given 4 integers and print them in ascneding order
a=2,b=5,c=3,d=2;



#include<bits/stdc++.h>
using namespace std;
int main(){
    int a=2,b=5,c=3,d=2;
    if(a>=b) swap(a,b);
    if(a>=c) swap(a,c);
    if(a>=d) swap(a,d);
    if(b>=c) swap(b,c);
    if(b>=d) swap(b,d);
    if(c>=d) swap(c,d);

    
    cout<<a<<b<<c<<d<<endl;
}   
*/



/*Problem F (Adding Bits)

the problem is designed as the XOR operator , when the bits are same
answer will be zero and when the bits will be different the answer is 1;
0,0 = 0
1,1=1
1,0=1
0,1=1

    4=100
+   6=110
=2   =010



#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    cout<<(a^b)<<endl;
}



Problem G (Katryoshka)

*/