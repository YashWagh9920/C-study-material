#include<iostream>
#include<math.h>
using namespace std ;

int main (){
  int n ;
  cout<<"enter a number:- ";
  cin>>n;
  int ans = 0 ;
  int place = 1;

  while (n != 0)
  {

   int bit = n & 1 ;
    ans = (bit * place) + ans ;
    // cout<<ans<<" " ;
    place = place * 10 ;
    n = n>>1;
   

  }

  cout<<endl <<"answer is :- "<<ans;
  
}



// #include<iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;

//     int ans = 0;
//     int place = 1;  // Place value for binary digit

//     while (n != 0) {
//         int bit = n & 1;
//         ans += bit * place;
//         place *= 10;
//         n >>= 1;
//     }

//     cout << "Answer is: " << ans << endl;

//     return 0;
// }
