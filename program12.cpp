//(Dutch National Falg) Seperating 0s, 1s and 2s in an Array without using second array.

#include<iostream>
#include<utility>

void dutch_Nationalflag( int arr[], int size){
    int start= 0, mid= 0, end= size-1;
    while( mid<= end){
        if( arr[ mid]== 0){
            std:: swap( arr[mid], arr[start]);
            start++;
            mid++;
        }
        else if( arr[ mid]== 1){
            mid++;
        }
        else if( arr[mid]== 2){
            std:: swap( arr[mid], arr[end]);
            end--;
        }
    }
}

int main(){
    const int size= 9;
    int arr[ size]= {0,2,2,1,0,0,2,1,1};
    std:: cout<<"After arrenging the Array: ";
    dutch_Nationalflag( arr, size);
    for( int i=0; i< size; i++){
        std:: cout<<arr[ i]<<"   ";
    }
    return 0;
}