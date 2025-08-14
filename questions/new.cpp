#include <iostream>
using namespace std ;

 bool isPowerOfTwo(int n) {
        if(n == 1){
            return true ;
        }
         if(n <= 0 )
         return false ;
        while(n > 1 ){
         int digit = n % 2 ;
         if(digit == 1){
            return false ;
            break ;
         }
         n = n / 2 ;
        }
        return true;
        
    }


 int main (){
    int n ;
    cout<<"enter a number :-" ;
    cin>>n;
    bool ans = isPowerOfTwo(n);
    cout<<endl<<ans;
 }