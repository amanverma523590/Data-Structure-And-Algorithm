//find the fibanoci series

#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter max num";
    cin>>n;

    int x=0,y=1,z,count=0;

    while(count<=n){
        cout<<x;  //first digit
        z=x+y; // second digit
        x=y;
        y=z;
        count++;

    }

    return 0;
}