#include<iostream>
using namespace std ;

int main(){
    int n;
    cout<<"enter a number:- " ;
    cin>>n ;
    for (int i = 1; i <= n; i++)
    {
        int count = 2;
      for (int j = n-i; j >= 1; j--)
      {
       cout<<" "<<" "; 
      }
      for (int k = i; k>=1; k--)
       {
      cout<<k<<" ";
       }
       for (int l = 1; l <= i-1 ; l++)
       {
         cout<<count<<" ";
         count++;
       }
       

       cout<<endl;
    }
   
    
    
}