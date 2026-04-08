#include<iostream>
using namespace std;

int calDigit( int n ){
    int sum =0;
    while(n!=0){
        int lastdigit = n%10;
        sum = lastdigit + sum;
        n = n/10;
    }
    return sum;
}

int main(){
    
    int ans = calDigit(123);
    cout<<"ans is :" <<ans;
    return 0;
}