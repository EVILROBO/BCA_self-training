#include<iostream>
#include<utility>
using namespace std;

void arraySwap( int arr[], int size){
    int max= 0, min= 0;
    for( int i= 0; i< size; i++){
        if( arr[i]>arr[max]){
            max= i;
        }
        if( arr[i]<arr[min]){
            min= i;
        }
    }
    swap( arr[max], arr[min]);
}

int main(){
    const int size= 7;
    int arr[size];
    cout<<"Enter all elements of the array : "<<endl;
    for( int i= 0; i< size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>arr[i];
    }
    arraySwap( arr, size);
    cout<<"After swaping max with min new array is = ";
    for( int i= 0; i< size; i++){
        cout<<arr[i]<<"   ";
    }
    return 0;
}