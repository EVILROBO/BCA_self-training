#include<iostream>
using namespace std;

void intersection( int arr1[], int arr2[], int size){
    for( int i= 0; i< size; i++){
        bool isSame= false;
        for( int j= 0; j< i; j++){
            if( arr1[i]== arr1[j]){
                isSame= true;
                break;
            }
        }
        if( isSame== true){
            continue;
        }
        for( int j= 0; j< size; j++){
            if( arr1[i]== arr2[j]){
                cout<<arr1[i]<<"   ";
            }
        }
    } 
}

int main(){
    const int size= 7;
    int arr1[size], arr2[size];
    cout<<"Enter all elements of the 1st array "<<endl;
    for( int i= 0; i< size; i++){
        cout<<"Enter element no "<<i+1<<" : " ;
        cin>>arr1[i];
    }
    cout<<"Enter all elements of the 2nd array "<<endl;
    for( int j= 0; j< size; j++){
        cout<<"Enter element no "<<j+1<<" : ";
        cin>>arr2[j];
    }
    cout<<"Intersection of the 2 arrays = ";
    intersection( arr1, arr2, size);
    return 0;
}