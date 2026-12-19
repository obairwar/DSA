#include<iostream>
#include<chrono>
using namespace std;
using namespace std::chrono;

const int n=8000;
static int arr[n][n];

int main(){
      
    for(int r=0;r<n;r++)
        for(int c=0;c<n;c++)
            arr[r][c]=1;

    // row by row traverse
    long long sum1=0;
    auto t1=high_resolution_clock::now();

    for(int r=0;r<n;r++){
        for(int c=0;c<n;c++)
            sum1+=arr[r][c];
    }
    auto t2=high_resolution_clock::now();

    //column by column traverse
    long long sum2=0;
    auto t3=high_resolution_clock::now();

    for(int c=0;c<n;c++){
        for(int r=0;r<n;r++)
            sum2+=arr[r][c];
    }
    auto t4=high_resolution_clock::now();

    auto rowMs= duration_cast<milliseconds>(t2-t1).count();
    auto colMs= duration_cast<milliseconds>(t4-t3).count();

    cout<<"row-by-row : "<<rowMs<<" ms (sum=" << sum1 << ")\n";
    cout<<"col-by-col : "<<colMs<<" ms (sum=" << sum2 << ")\n";

}