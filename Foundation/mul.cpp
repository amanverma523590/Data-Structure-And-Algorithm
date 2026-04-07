// #include<iostream>
// using namespace std;

// bool isArmstrong(int n){
//     int copy = n; // last me hum isko compare karenege
//     int sumOfCube = 0;

//     while( n!=0 ){
//         int dig = n%10;
//         sumOfCube = sumOfCube + (dig*dig*dig);
//         n = n/10;
//     }

//     return sumOfCube == copy;

// }

// int main(){
//     int n = 153;

//     if(isArmstrong(n)){
//         cout<<"Is an Armstrong number";
//     }else{
//         cout<<"Not a Armstrong number";
//     }

//     return 0;
// }

#include<iostream>
using namespace std;

int main(){

    int n = 4;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout<<j;
        }
        cout<<endl;
    }


    return 0;
}