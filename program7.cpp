//Calculating Sum and Product of an Array.

#include<iostream>
using namespace std;

int sum( int arr[], int size){
    int add= 0;
    for( int i= 0; i< size; i++){
        add+= arr[i];
    }
    return add;
}

long long  multi( int arr[], int size){
    long long int mul= 1;
    for( int i= 0; i< size; i++){
        mul*= arr[ i];
    }
    return mul;
}

int main(){
    const int size = 5;
    int arr[ size];
    cout<<"Enter the numbers : ";
    for( int i= 0; i< size; i++){
        cin>> arr[ i];
    }
    cout<<"Sum of the numbers : "<< sum( arr, size)<< endl;
    cout<<"Multiplication of the numbers : "<< multi( arr, size)<<endl;
    return 0;
}