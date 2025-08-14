#include<iostream>
using namespace std ;

int main(){
    int n;
    cout<<"enter a number:- " ;
    cin>>n ;
    for (int i = 1; i <= n; i++)
    {   
        int row = n + 1 - i;
        int count = 1;
      for (int j = n; j >= i; j--)
      {
       cout<<count<<" ";
       count++; 
      }
      for (int k = 1; k < i; k++)
      {
       cout<<"*"<<" ";
      }
      for (int l = 1; l < i; l++)
      {
       cout<<"*"<<" ";
      }
       for (int m = n; m >= i; m--)
      {
       cout<< row <<" ";
       row--;
      }
      cout<<endl;
      
    }
    
}