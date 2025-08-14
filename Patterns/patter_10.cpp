#include<iostream>
using namespace std ;

int main(){
    int n;
    char ch = 64;
    cout<<"enter a number:- " ;
    cin>>n ;
    int row;
    for (int i = 1; i <= n; i++)
    {
      ch = i + ch ;
      for (int j = 1; j <= i; j++)
      {
       cout<<ch<<" "; 
       ch++;
      }
      ch = 64;
      cout<<endl;

    }

    cout<<endl;  


    char ch2 = 64 ;
    for (int i = n; i >= 1; i--)
    {
      ch2 = ch2 + i;
      for (int j = n; j >= i; j--)
      {
       cout<<ch2<<" "; 
       ch2++;
      }
      ch2 = 64;
      cout<<endl;

    }

    cout<<endl;  

}