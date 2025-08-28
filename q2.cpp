#include<iostream>
using namespace std;
int main(){
    int m1,m2,m3;
    cout<<"Enter maths of Maths:";
    cin>>m1;
    cout<<"Enter maths of Science:";
    cin>>m2;
    cout<<"Enter maths of English:";
    cin>>m3;
    if(m1>100 || m2>100 || m3>100){
        cout<<"Invalid marks";
    }
    else if(m1>=33 && m2>=33 && m3>=33){
        cout<<"Pass";
    }
    else{
        cout<<"Fail";
    }

    return 0;
}