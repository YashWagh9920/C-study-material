#include<iostream>
using namespace std ;

int main (){
    // int a =2 ;
    // int b = a+1;

    // if((a=3) == b){
    //     cout<<"correct";
    // }
   int a = '#';
    // cout<<"enter a character: ";
    // cin>>a;
    cout<<"\n"<<a<<endl;
    if(a>=48 && a<=57){
        cout<<"\n number";
    }
    else if(a>=65 && a<=90){
      cout<<"\n upper case";
    }
    else if(a>=97 && a<=122){
        cout<<"\n lower case";
    }
    else{
        cout<<"nothing";
    }
}