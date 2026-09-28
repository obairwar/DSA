#include<bits/stdc++.h>
#include <unistd.h>
using namespace std;

/*
=================================
ANSI ESCAPE SEQUENCES
===================================

- 0-31 => control characters
- example: \n,\e,\t

let's move the cursor

- \e => escape character 
- \e[A => move the cursor up by 1

- \e[3A => move the cursor up by 3
- \e[3B => move the cursor down by 3
- \e[3C => move the cursor right by 3
- \e[3D => move the cursor left by 3

-------------------------------------------------
colors
- \e[31M
- \e[32M
- ...







*/

int main(){
    cout<<"hello world1"<<endl;
    cout<<"hello word2"<<endl;

    //i want to wait here for some time
    sleep(2);

    //move the cursor up by 2 position
    cout<<"\e[2A";

    //move the cursor right by 6 position
    cout<<"\e[6C";

    
    //make the cursor to red
    cout<<"\e[31m";


    cout<<"Ubair ";


    //resset the color

    cout<<"\e[0m";

    //move the cursor down by 2 position
    cout<<"\e[2B";

    //move the cursor left by 12
    cout<<"\e[12D";
}