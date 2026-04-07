#include<iostream>
using namespace std;

int main(){

    int n=7;

    bool isPrime = true;

    for( int i=2; i<n; i++ ){
        if( n%i==0 ){
            isPrime = false;
            break;
        }
    }

    if( isPrime==true ){
        cout<<n <<" " <<"is Prime Number...";
    }else{
        cout<<n <<" " <<"isn't a Prime Number";
    }



    return 0;
}