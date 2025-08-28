#include<iostream>
using namespace std;
int main(){
    int n,rev=0,rem;
    cout<<"enter n:";
    cin>>n;
    while(n!=0){
        rem=n%10;
        n=n/10;
        rev=rev*10+rem;
    }
    cout<<rev; 
    return 0;
}