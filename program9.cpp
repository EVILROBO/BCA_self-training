//Printing all unique values of an Array.

#include<iostream>

void unique_values( int arr[], int size){
    for( int i= 0; i< size; i++){
        bool isUnique= true;
        for( int j= 0; j< size; j++){
            if( arr[ i]== arr[ j] && i!= j){
                isUnique= false;
            }
        }
        if( isUnique== true){
            std::cout<<arr[ i]<<"   ";
        }
    }
}

int main(){
    const int size= 10;
    int arr[ size];
    std::cout<<"Enter the values of the Array: ";
    for( int i= 0; i< size; i++){
        std::cin>> arr[ i];
    }
    std::cout<<"The Unique Values : ";
    unique_values( arr, size); 
    return 0;
}