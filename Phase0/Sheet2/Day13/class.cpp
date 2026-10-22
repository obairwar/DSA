#include<bits/stdc++.h>
using namespace std;
/*
=======================================
Z. Three Numbers
========================================
bruteforce approach: k^3>

int ans=0;
loop 1 : x=0; x<=k
loop 2 : y=0 ; y<=k 
loop 3 : z=0 ; z<=k 
if(x+y+z==s)
ans++;

=========>>>>  we get the TLE 

reason: why we get the time limit exceeded
 
    for the problem => time limit oer test : 3 seconds
    => code should work under 3 seconds
    
    in one second machine/judges can done around = 5 * 10^7 operations

=> we are doing (k+1)^3 operations =>(3000)^3 = 2.7 * 10^10 operations

# we are taking around 10 mins to do these operations

===============================================================================

optimisation 1: 

no need to iterate all the values of z , if we fix the x and y 
we can calculate the value of z by => s-(x+y)
and we need to check , whether z is valid or not

optimized to k^2 operations  => (3000)^2 => 9 *10^6


*/

void Solution1(){
    int k,s;
    cin>>k>>s;
    int ans=0;

    for(int x=0;x<=k;x++){

        for(int y=0;y<=k;y++){
            int z=s-x-y;

            if(z>=0 && z<=k){
                ans++;
            }
        }
    }
    cout<<ans<<endl;

}

/*
optimisation 2 : 

fix the x ( 0,1,2,3 till k )
=>now we just need to find how many pairs(y,z) are there such that
        y+z=sum-x


example: 0<= x,y,z <=6   and sum=8;     k=6, s=8
fix x , ex=0,
x+y+z=8 
y+z=8-x (x=0) =s1 and y,z <=6      ( for all intergers , the no of pairs have infinte solutionsbut here need to find the positive int)

--------------------------
0    1   2   3   4   5   6

can we take y as 0? then z will be 8 ::  reason => y,z <=6 => so this is the case1: s1>k 

case1: s > k 
min value of the y = 8-2 =6 => s1-k     (s1=s-x)
(x,y) = (2,6)
        (3,5)
        (4,4)
        (5,2)
        (6,2)

y E [s1-k,k] {2,6}  =6-2+1
= k-(s1-k)+1;
=2k -s1 +1



case 2 : sum <=k
example: sum=4 and x,y,z <= 6   

(x,y)= (0,4)
       (1,3)
       (2,2)
       (3,1)
       (4,0)

y E [0,s1] // total possible values of y/z

total no of pairs= s1+1


*/


void solution2(){

    int k,s;
    cin>>k>>s;
    int ans=0;

    for(int x=0;x<=k;x++){
        // we've fixed the x

        int rem=s-x;

        if(rem<0) break;

        if(rem>k){
            ans+=max(0, 2*k -rem+1);
        }else{
            ans+=max(0,rem+1);
        }
    }

    cout<<ans<<endl;


}


/*
extension:
4 variables => w,x,y,z

*/



/*

Contest #2
C. Finding Minimums
*/
 

int main(){
    int n,k;
    cin>>n>>k;

    int minCurrentGroup=INT_MAX;

    for(int i=1;i<=n;i++){
        
        int temp;
        cin>>temp;

        minCurrentGroup=min(temp,minCurrentGroup);

        if(i%k==0){

            // wrap this current group
            cout<<minCurrentGroup<<' ';
            minCurrentGroup=INT_MAX;

        }
        
    }
    if(n%k){
            cout<<minCurrentGroup<<endl;
        }

}


/*
follow up:
n=7 , k=3
a1  a2  a3  a4  a5  a6  a7  
window 1 : a1-a3
window 2 : a2-a4
window 3 : a3-a5
window 4 : a4-a6
window 5 : a5-a7

output: 
minimum of window 1,2,3,4,5




*/