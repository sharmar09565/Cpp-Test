#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cout<<"Enter n";
    cin>>n;
    for(int i=0;i<=n;i++){
        sum+=i;
    }
    cout<<"Sum of n natural no. = "<<sum;
    return 0;
}