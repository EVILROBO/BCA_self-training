#include<iostream>
using namespace std;

void unique( int arr[], int size){
    for( int i= 0; i< size; i++){
        bool isUnique= true;
        for( int j= 0; j< size; j++){
            if( arr[i]== arr[j] &&  i!= j){
                isUnique= false;
            }
        }
        if( isUnique== true){
            cout<<arr[i]<<"   ";
        }
    }
}

int main(){
    const int size= 7;
    int arr[size];
    cout<<"Enter all elements of the array "<<endl;
    for( int i= 0; i< size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>arr[i];
    }
    cout<<"all the unique values in the array = ";
    unique( arr, size);
    return 0;
}