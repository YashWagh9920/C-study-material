#include<iostream>
using namespace std ;

int main(){
    int n;
    cout<<"enter a number:- " ;
    cin>>n ;
    for (int i = 1; i <= n; i++)
    {
    int row = 1;
      for (int j = n; j > i; j--)
      {
       cout<< " " <<" "; 
      }
      for (int k = 1; k <= i; k++)
      {
       cout<< row <<" "; 
       row++;
      }
       for (int l = i-1; l > 0; l--)
      {
       cout<< l <<" "; 
      }
      cout<<endl;
      
    }
    
}