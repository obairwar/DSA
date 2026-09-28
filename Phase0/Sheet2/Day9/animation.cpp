#include<bits/stdc++.h>
using namespace std;
#include <unistd.h>

// * * * * * => print erase print erase

int main(){

    int cnt=5;

    while(true){

        //printing all the stars
        for(int i=1;i<cnt;i++){
            cout<<"* "<<flush; // don't store the sequence as a buffer, flush it directly
            sleep(1);
        }


        //removing the stars one by one
        for(int i=1;i<=cnt;i++){
            sleep(1);

            //move the cursor left by 
            cout<<"\e[2D";
            cout<<"\e[1D "<<flush;
        }

    }


}