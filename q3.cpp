#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter a:";
    cin>>a;
    cout<<"Enter b:";
    cin>>b;
    cout<<"Enter c:";
    cin>>c;
    if (a>=b && a>c)
        cout<<a<<" is the greatest no.";
    else if (b>=a && b>c)
        cout<<b<<" is the greatest no.";
    else
        cout<<c<<" is the greatest no.";
    return 0;
}