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
      for (int j = 1; j <= n; j++)
      {
       cout<<ch<<" "; 
       ch++;
      }
      ch = 64;
      cout<<endl;

    }

    cout<<endl;

    char ch2 = 65;
    for (int i = 1; i <= n; i++)
    {
      for (int j = 1; j <= i; j++)
      {
       cout<<ch2<<" "; 
      }
       ch2++;
      cout<<endl;

    }
   
    char ch3 = 65;
    for (int i = 1; i <= n; i++)
    {
      for (int j = 1; j <= i; j++)
      {
       cout<<ch3<<" "; 
        ch3++;
      }
      cout<<endl;

    }
   

}