#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the num";
    cin>>n;
    if (n%5==0 && n%11==0)
        cout<<"Divisible by both 5 and 11";
    else if (n%5==0 && n%11!=0)
        cout<<"Divisible by 5 only";
    else if (n%5!=0 && n%11==0)
        cout<<"Divisible by 11 only";
    else
        cout<<"Neither divisible by 5 nor 11";
    return 0;
}