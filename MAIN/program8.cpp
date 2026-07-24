//Swaping Max and Min within an Array

#include<iostream>
#include<utility>

void swaping_max_min( int arr[], int size){
    int max= 0, min= 0;
    for( int i= 0; i< size; i++){
        if( arr[ i]> arr[ max]){
            max= i;
        }
        else if( arr[ i]< arr[ min]){
            min= i;
        }
    }
    std::swap( arr[max], arr[min]);
}

int main(){
    const int size= 5;
    int arr[ size];
    std::cout<<"Enter the Array : ";
    for( int i= 0; i< size; i++){
        std::cin>> arr[ i];
    }
    std::cout<<"After swaping Max with Min : ";
    swaping_max_min( arr, size);
    for( int i= 0; i< size; i++){
        std::cout<< arr[ i]<< "   ";
    }
    return 0;
}