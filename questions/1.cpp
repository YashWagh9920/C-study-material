#include <iostream>
using namespace std ;
 int main (){
    int n ;
    cout<<"enter a number :-" ;
    cin>>n;
    int a = 0,b = 1,c ;
    cout << a << " " << b << " ";
    for (int i = 0 ; i < n ;i++){
        c = a + b;
      cout<< c <<" " ;
      a = b;
      b = c;
    }

    cout<<endl;
    bool flag = false;
    for (int i = 2 ; i < n ;i++){
       if(n % i == 0){
          flag = true;
       }
    }

    if (flag == true)
    {
        cout<< n <<" is not a prime number "<<endl;
    }
    else{
        cout<< n <<" is a prime number "<< endl;
        
    }


    for (int i = 0; i <= 15; i+=2)
    {
        cout<< i << " " ;
        if(i&1){
            continue;
        }
        i++;
    }

    cout<<endl;

    for (int i = 0; i < 5; i++)
    {
        for (int j = i; j <= 5; j++)
        {
            if(i + j == 10){
                break;
            }
        cout<< i << " "<< j << " ";
           
        }
        cout<<endl;
        
        
    }
    
    


 }