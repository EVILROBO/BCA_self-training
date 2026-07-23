#include<iostream>
#include<vector>

std:: vector< int>getEvens( const std:: vector< int>& vec){
    std:: vector< int> evens;
    for( int i: vec){
        if( i% 2== 0){
            evens.push_back( i);
        }
    }
    return evens;
}

int main(){
    int num, size;
    std:: vector< int> vec;
    std:: cout<<"Enter the size of the vector: ";
    std:: cin>> size;
    std:: cout<< "Enter the vector elements : \n";
    for( int i= 0; i< size; i++){
        std:: cout<<"Enter element "<<i+1<<" = ";
        std:: cin>> num;
        vec.push_back( num);
    }
    std:: cout<< "Total Even numbers = "<< getEvens(vec).size()<<std::endl;
    std:: vector< int> copy= getEvens( vec); 
    std:: cout<<"Even numbers are: ";
    for( int i: copy){
        std::cout<<i<<"   ";
    }
    return 0;
}