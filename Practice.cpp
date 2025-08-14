#include<iostream>
#include<math.h>
using namespace std ;

 int bitwiseComplement(int n) {
        int ans = 0;
        int i = 0;
        int finalans = 0;
        int lastans = 0 ;
        int place = 1;
        int place2 = 1;
        while(n > 0){
        int bit = n & 1;
        ans = ans + (bit * place) ;
        n = n >> 1;
        place = place * 10;
        }

        while(ans > 0 ){
         int digit = ans % 10 ;
        if(digit == 1){
       finalans = finalans  ;
        }
        else if(digit == 0){
        finalans = finalans  + place2 ;
        }
         ans = ans / 10 ;
         place2 = place2 * 10 ;
        }

        while(finalans > 0){
         int tp = finalans % 10 ;
         if(tp == 1){
           lastans = pow(2,i) + lastans ;
         } 
         finalans = finalans / 10;
         i++;
        }

        return lastans ;
    }


int main(){
    int n;
    cout<<"enter a number :-" ;
    cin >>n;
    int ans = bitwiseComplement(n);
    cout<<endl<< ans;
    // int ans = 0;
    // int place = 1;
    //     while(n > 0){
    //     int bit = n & 1;
    //     ans = ans + (bit * place) ;
    //      cout<<ans<<" ";
    //     n = n >> 1;
    //     place = place * 10;
    //     }

    //     cout<<endl<<ans;

}

   



