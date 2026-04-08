#include<iostream>
using namespace std;

int main(){
    
   char ch = '1';

   if( ch>='a' && ch<='z' ){
    cout<<"LowerCase";
   }else if(ch>='A' && ch<='Z'){
    cout<<"Uppercase";
   }else{
    cout<<"Not a letter";
   }

    return 0;
}