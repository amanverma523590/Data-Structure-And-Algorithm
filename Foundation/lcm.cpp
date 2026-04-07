#include<iostream>
using namespace std;

int main(){

    int a=3,b=5;

    for( int i=1; i>0; i++ ){
        if( i%a==0 && i%b==0 ){
            cout<<"lcm is : "<<i;
            break; // here we start from 1 so we dont know end so break;
        }
    }

    return 0;
}