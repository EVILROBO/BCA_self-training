//Printing all primne numbers upto n

#include<iostream>
using namespace std;

void prime( int n){
    for( int num = 2; num <= n; num++){
        bool isPrime = true;
        for( int i = 2; i<num; i++){
            if( num % i == 0){
                isPrime = false;
                continue;
            }
        }
        if( isPrime == true){
            cout<<num<<"   ";
        }
    }
}

int main(){
    int n;
    cout<<"Enter a number to see all prime numbers in between : ";
    cin>>n;
    cout<<"Prime numbers are : ";
    prime(n);
    return 0;
}