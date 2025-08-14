#include<iostream>
using namespace std ;

int main(){
    int n;
    char ch = 65;
    cout<<"enter a number:- " ;
    cin>>n ;
    for (int i = 1; i <= n; i++)
    {
      for (int j = 1; j <= n; j++)
      {
       cout<<ch<<" "; 
       ch++;
      }
      ch = 65;
      cout<<endl;

    }

cout<<endl;

    for (int i = 1; i <= n; i++)
    {
      for (int j = 1; j <= n; j++)
      {
       cout<<ch<<" "; 
       ch++;
      }
      cout<<endl;

      
    }

    
   
}