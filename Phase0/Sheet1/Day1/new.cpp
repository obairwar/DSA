#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int smaller,middle,larger;

    (a<b && a<c)?smaller=a:(b<c)?smaller=b:smaller=c;
    (a>b && a>c)?larger=a:(b>c)?larger=b:larger=c;
    if(a>smaller && a<larger)middle=a;
    else if(b>smaller && b<larger) middle=b;
    else middle=c;

    cout<<a<<endl<<b<<endl<<c<<endl;
}