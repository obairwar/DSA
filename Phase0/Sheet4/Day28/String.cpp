/* 
A string is essentially a sequence of characters, historically represented as a character array in C++.

Using fixed-size character arrays is inefficient and makes it difficult to
manage variable-length inputs without knowing the size beforehand.
*/

#include<bits/stdc++.h>
using namespace std;


voi hello(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    cin>>s>>t;

    //length , size , functionality of both => same
    cout<<s.length()<<" "<<t.length()<<"\n";

    //cout<<s<<" "<<t<<"\n";
    cout<<s + " " + t <<endl; 
    /*
    string supports + operator ?
    this is the concept of operation overloding(hint)    */

    string st="";
    cout<<s.size()<<endl; // 0 

    for(int i=0;i<=s.size()-1;i++){
            cout<<"hello";
            // the loop runs infinite times?

    }

    for(int i=0;i<=-1;i++){
            cout<<"hello";
            // no infinite loop?
            
    }
    
    /*
    reason : 
    size and length functions returns unsigned int (non negative results)
    s.size()-1 => -1 but unsigned integer => 
    binary of -1 => 
    2's comp = ..1111..0 
                      +1 = 
    when stored in unsigned integer it will be treated as the big number 
    
    whenever using the size and length => always typecast them
    i<= (int)s.size()-1
    */
   
}
    
/*  C. Compare
Lexicographical Comparison: Strings are compared character by character based on their ASCII values.
The std::string class supports the < operator directly.

if(s<t) cout<<s;
else cout<<t;


D. Strings

s.front()=> ist character reference (not value)
s.back() => last character reference 


*/








/*

if capital?
ch= ch-'A' + ' a'
else ch=ch-'a' + 'A'



idea behind ^= 32, 
that converts lowercase letters to upper and vice versa?

XOR (^) = "different -> 1, same -> 0"
  0 ^ 0 = 0    0 ^ 1 = 1
  1 ^ 0 = 1    1 ^ 1 = 0

Why XOR toggles a bit:
  - Mask bit = 0: keeps original bit   (x ^ 0 = x)
  - Mask bit = 1: flips original bit   (x ^ 1 = ~x)

In 8-bit binary, 32 = 00100000 (only bit 5 is 1):
  'A'  01000001  (65)
^ 32   00100000  (32)
  -----------
  'a'  01100001  (97)   <- bit 5 was 0 -> flipped to 1 (+32)

  'a'  01100001  (97)
^ 32   00100000  (32)
  -----------
  'A'  01000001  (65)   <- bit 5 was 1 -> flipped to 0 (-32)

Why ASCII lets this work:
  A-Z is 65..90  (01000001 .. 01011010)
  a-z is 97..122 (01100001 .. 01111010)
  Both ranges have the exact same 5-bit letter index (1..26) in bits 0..4,
  and bit 5 is the only difference between them.

Why XOR beats +32 / -32:
  - +32 / -32 needs a branch ("if uppercase add 32, else sub 32").
  - ^= 32 is one instruction either way, and it's reversible (x ^ m ^ m = x).
  - Still needs a letter check first so non-letters aren't corrupted.

*/

void conversion(){
        string s;
        getline(cin,s);
        s^=32;
        cout<<s<<"\n";
}



/*
H. Good or Bad

1: 

if(s[i]=s[i-2] && s[i]!=s[i-1]){
      flag = true;
      break;


2: 
using the in-build function
 substr(size_t pos = 0, size_t count = npos) 
        pos: Position of the first character to extract.
        count: Number of characters to extract.
Returns a new string containing the extracted characters.
}
*/


void substring(){
  for(i=0;i<(int)s.length()-1;i++){
    if(s.substr(i,3)=="010" || "101"){
      flag=true;
      break;
    }
  }
}



/*
palindrome follow up : 

aacabbc
can we arrange the string ,so that it becomes a palandrome
=> find the count of the elements
take the frequency array and find the frequency of each element 
ocurence => even times 
aur ek element odd b chalenga , only one

array of size 26 in case of strings // or atmost size=127 (all the characters)

*/




/*

K. I Love strings


*/


#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int test;
    cin>>test;

    while(test--){
        string s,t;
        cin>>s>>t;
        string ans;

        int n=s.size(),m=t.size();

        for(int i=0;i<min(n,m);i++){
            ans+=s[i]+t[i];   
        }
        if(n<m) ans+=t.substr(n);
        else 
          ans+=s.substr(m);
        cout<<ans<<"\n";
    }
    
}


/*
problem: 
for(int i=0;i<min(n,m);i++){
     ans+=s[i]+t[i];   
  }

  ans+=s[i] + t[i];
=> char + char = compiler add's the ascii values of the characters
solution:
  add them one by one: 
    ans+=s[i];
    ans+=t[i];
  
  -----------------------------
  string s,t;
  int mx=1e6;

  while(mx--)
      s+='a';

  cout<<s.size()<<endl;  // ans= 1e6
  

  while(mx--)
      t=t+'a'
    
 cout<<t.size()<<endl;  // ans= 1e6

 both of them are same :
 problem: 
 if we just increase the mx -> the behave differently

 in case of int => a+=4 and a=a+4 are same 
 but in case of string they are different 
string: 
  s+='a'  => means add 'a' to the end of the string , its like O(1) operation
  s=s+'a' => means construct a new string by copying all of s and appending 'a', then reassign s to that copy => O(n) operations



*/
