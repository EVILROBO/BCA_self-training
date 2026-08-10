//Cecking if the Array is Palindrome or not.

#include<iostream>

bool palindrome( int arr[], int size){
    int start= 0, end= size-1;
    bool isPalindrome= true;
    while( start< end){
        if( arr[ start]== arr[ end]){
            start++;
            end--;
            continue;
        }
        else{
            isPalindrome= false;
            break;
        }
    }
    return isPalindrome;
}

int main(){
    const int size= 10;
    int arr[ size]= { 11,9,10,5,6,6,5,10,9,11};
    if( palindrome( arr, size)== true){
        std:: cout<<"It is a Palindorme number";
    }
    else{
        std:: cout<< "It is Not a Palindrome number";
    }
    return 0;
}