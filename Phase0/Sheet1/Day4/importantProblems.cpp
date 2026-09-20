/*Problem G (Katryoshka)

The Egyptian football team will be in Russia for the World Cup. Of course, they all would like to buy souvenirs for their families. Luckily, they met the king of souvenirs Matryoshka who is famous for his masterpiece Katryoshka. He makes it using different wooden pieces: eyes, mouths and bodies. He can form a nice Katryoshka using one of the following combinations:

Two eyes and one body.
Two eyes, one mouth, and one body.
One eye, one mouth, and one body.
If the king has 
 n eyes, m
 mouths and k bodies, what is the largest number of Katryoshkas he can make?
Input
Only one line containing three numbers n, m and k (0≤n,m,k≤1018) – the number of eyes, mouths and bodies respectively.

Output
Print the largest number of Katryoshkas he can make.

Examples
Input
1 2 3
Output
1



solution :

observation: D-2 is useless 
even if we include the d2 we can give the same result with d1 also 
#remove the mouth from the d2 , ot gets converted to the d1
#d2 is using one extra resource

#now we have only 2 option d1 and d3


 ex: 4 mouths , 16 eyes, 6 body
maximum anwer= no.of bodies => we need to utelize all the bodies


    ex: 4 mouths, 6 eyes,6 body
   =>1->d1 and 4-> d3 dolls = 5 dolls;
   observation: when you have mouths and body with you you will never 
   make D-1 doll
   # you will always make d3 first 


step-1: Make all D-3 possible.(One eye, one mouth, and one body.)
step-2: Make D-1 as much as possible. (Two eyes and one body.)

*/

#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,m,k;
    cin>>n>>m>>k;
    

    //make D-3 as much as possible
    long long d3=min({n,m,k});  //need to pass in {}
    n-=d3;
    m-=d3;
    k-=d3;
    
    //Make D-1 as much as possible
    long long d1=min(n/2,k);

    cout<<(d1+d3)<<endl;

}