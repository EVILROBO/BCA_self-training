//Printing Intersection (common values) of 2 Arrays.

#include<iostream>

void intersection( int arr1[], int arr2[], int size){
    for( int i= 0; i< size; i++){
        bool checked= false;
        for( int j= 0; j< i; j++){
            if( arr1[ i]== arr1[ j]){
                checked= true;
                break;
            }
        }
        if( checked== true){
            continue;
        }
        for( int j= 0; j< size; j++){
            if(arr1[ i]== arr2[ j]){
                std:: cout<< arr2[ j]<<"   ";
            }
        }
    }
}

int main(){
    const int size= 7;
    int arr1[ size]= { 10, 5, 9, 10, 6, 5, 2};
    int arr2[ size]= { 5, 7, 3, 10, 2, 4, 1};
    std:: cout<< "Intersection of 2 Arrays : ";
    intersection( arr1, arr2, size);
    return 0;
}