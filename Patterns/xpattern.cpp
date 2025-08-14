#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "enter the length :-";
    cin >> n;
   for (int i = 0; i < n; i++)
   {
   for (int j = 1; j <= n; j++)
   {
     if(j == n-i || j == i+1 ){
        cout<<"*";
     }
     else{
        cout<<" ";
     }

   }
   cout<<endl;
   
   }
   
}