#include<iostream>
using namespace std;

void arrayCalculation( int arr[], int size){
    int sum= 0;
    long long int product= 1;
    for( int i= 0; i< size; i++){
        sum+= arr[i];
        product*= arr[i];
    }
    cout<<"Sum of all the elements of the array = "<<sum<<endl;
    cout<<"Product of all the elements of the array = "<<product<<endl;
}

int main(){
    const int size=7;
    int arr[size];
    cout<<"Enter all values of the array : "<<endl;
    for( int i= 0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>arr[i];
    }
    arrayCalculation( arr, size);
    return 0;
}