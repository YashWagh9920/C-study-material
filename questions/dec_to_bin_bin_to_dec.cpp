#include <iostream>
#include<math.h>
using namespace std ;
int decimalToBinary (int n){
    int ans = 0;
    int place = 1 ;
   while(n > 0){
       int bit = n&1;
       ans = ans + (bit * place);
       n = n >> 1 ;
       place = place * 10;
   }
   return ans ;
}

int binaryToDecimal(int n){
    int ans = 0;
    for(int i = 0;n > 0;i++){
        int bit = n % 10;
        if(bit){
            ans = ans + pow(2,i);
        }
        n = n / 10;
    }
    return ans ;
}

int main() {
    int a ;
    cout << "enter the value of a  "<<endl;
    cin >> a;
    int ans = decimalToBinary(a);
    cout<<"the "<<"binary number of "<<a<<" is "<< ans <<endl;
    int ans1 = binaryToDecimal(ans);
    cout<<"the "<<"decimal number of "<<ans<<" is "<< ans1 <<endl;

    return 0;
}