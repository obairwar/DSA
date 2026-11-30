#include<bits/stdc++.h>
using namespace std;


/*
Data Structures: store data efficiently 
    provides CRUD operations
Algorithms : step by step procedure to store a particular type of problems

data structures
1. Linear => arrays , linked lists, stacks , queues, deques
2. non linear => trees , graphs

Arrays: contigous memory location 
marks[i]=> value 

for(int i=0;i<n;i++){
        cout<<marks[i];
    }
output: garbage value


int n=5;
cout<<&n<<endl;  // print the address of the location where n is stored

int marks[n];
cout<<marks<<endl;  // address of starting point of the array = address of ist element of array 


how marks[i] is accessed: 
     marks[i] = *(marks + 1) => go to the particular location and take the access
     marks[0] = *(marks) => the address which is representing the marks , go to zero distance from it
     marks[1] = *(marks+1 ) => 1 integer distance = 4 bytes(for int)


*/


void basics(){

    int n;
    cin>>n;

    // need n integers to store ourr data
    int marks[n];
    
    // taking input of array 
    for(int i=0;i<n;i++){
        cin>>marks[i];
    }


    int x;
    cin>>x;
    

    bool found= false;

    for(int i=0 ;i<n;i++){
        if(marks[i]==x) found =true;
    }

    cout<<(found?"yes" : "NO")<<"/n";
}

void pointerVSArray(){
    int n=5;
    int marks[n];

    int *ptr= &marks[0] ;
    // pointers stores the address in them 

    cout<<*ptr<<" "<<sizeof(ptr)<<endl;  // pointer to int  = 8 
    cout<<marks<<" "<<sizeof(marks)<<endl; // array = 20

}




/* 

Sheet #3 (Arrays)




A. Summation

*/


void problemA(){
    int n;
    cin>>n;
    //int A[n];

    long long sum=0;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        sum+=temp;
    }
    cout<<abs(sum)<<'\n';
}


//B. Searching

void searching(){

    int n;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cin>>x;
     bool flag= false;

    for(int i=0;i<n;i++){
        if(arr[i]==x){
            flag=true;
            cout<<i<<"\n";
            break;
        }
    }

    if(!flag)
    cout<<-1<<endl;


}


/*
phoblem B : follow up 
given q queries and every query searching is done 
*/

void followUpProblemB(){

    int n;
    cin>>n;

    int q;
    cin>>q;

    while(q--){


        int arr[n];

        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int x;
        cin>>x;
        bool flag= false;

        for(int i=0;i<n;i++){
            if(arr[i]==x){
                flag=true;
                cout<<i<<"\n";
                break;
            }
        }

        if(!flag)
        cout<<-1<<endl;

// no of operation :  q*n
// can we optimize this ?
// sort the data in proper fashion ? homework 

    }

}


//C. Replacement

void replacement(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;

        if(temp<0) temp=2;
        else if(temp>0) temp=1;

        cout<<temp<<" ";
    }

}

//D. Positions in array


int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;

        if(temp<=10){
            cout<<"A["<<i<<"] "<<"= "<<temp<<"\n";
        }
    }
    cout<<endl;
}