#include<iostream>
using namespace std ;
 
int main (){
    int n = 234 ;
    int sum = 0 , product = 1 ;
    while (n > 0)
    {  
       int tp = n % 10 ;
       sum += tp ;
       product *= tp;
       n /= 10;
    }

    cout<<"sum :- "<< sum <<endl << "product :-"<< product<<endl ;
    cout<<"difference is :- " << product - sum ;
    

}