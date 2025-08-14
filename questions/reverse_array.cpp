#include<iostream>
using namespace std;

int main (){
    int arr[100];
    int arr1[100];
    int size;
    cout<<"Enter the size of the array: "<<endl;
    cin>>size;
    arr[size];
    arr1[size];

    cout<<"Enter the elements of the array: "<<endl;
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }
    int back = size - 1;
   
   for(int i = 0 ; i < size / 2; i++){
       int temp = arr[i];
       arr[i] = arr[back];
         arr[back] = temp;
            back--;
   }

   cout<<"The reverse of the array is: "<<endl;
    for(int i = 0; i<size; i++){
         cout<<arr[i]<<" ";
    }

    // swapping alternate elements

    cout<<"Enter the elements of the array: "<<endl;
    for(int i=0; i<size; i++){
        cin>>arr1[i];
    }

    for(int i = 0; i <=  size/2; i = i + 2){
        int temp = arr1[i];
        arr1[i] = arr1[i+1];
        arr1[i+1] = temp;
    }

    cout<<"The reverse of the array is: "<<endl;
    for(int i = 0; i<size; i++){
         cout<<arr1[i]<<" ";
    }
     return 0;

}