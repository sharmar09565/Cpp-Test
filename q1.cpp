#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    if(n<0){
        cout<<"The no. is negative";
    }
    else if(n>0){
        cout<<"The no. is positive";
    }
    else
        cout<<"The no. is zero";
    return 0;
}