// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int a,b,c;
//     cin>>a>>b>>c;
//     int smaller,middle,larger;

//     (a<b && a<c)?smaller=a:(b<c)?smaller=b:smaller=c;
//     (a>b && a>c)?larger=a:(b>c)?larger=b:larger=c;
//     if(a>smaller && a<larger)middle=a;
//     else if(b>smaller && b<larger) middle=b;
//     else middle=c;

//     cout<<smaller<<endl<<middle<<endl<<larger<<endl;
//     cout<<endl<<a<<endl<<b<<endl<<c;
// }


//U-> float or int
#include<bits/stdc++.h>
using namespace std;
int main(){
    float num;
    cin>>num;
    int intNum=num;

    if(num>intNum){
        float decimalPart=num-intNum;
        cout<<"float "<<intNum<<" "<<decimalPart;
    }else{
        cout<<"int "<<intNum;
    }

}









//X => error;
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int l1,r1,l2,r2;
//     cin>>l1>>r1>>l2>>r2;

//     if(l2<r1){
//         cout<<l2<<" "<<r1;
//     }else{
//         cout<<-1;
//     }
// }

#include<bits/stdc++.h>
using namespace std;
int main(){
    long long a,b,c,d,result;
    cin>>a>>b>>c>>d;
    result=a*b*c*d;
    long long lastDigits=result%100;
    cout<<lastDigits;
}