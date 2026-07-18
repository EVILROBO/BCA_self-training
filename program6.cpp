//Checking how many Factors a number have and Printing them.

#include<iostream>
using namespace std;

void factors( int n){
    int count = 2;
    cout<<"Factors are : 1   ";
    for( int i = 2; i < n; i++){
        if( n % i == 0){
            count +=1;
            cout<<i<<"   ";
            continue;
        }
        else{
            continue;
        }
    }
    cout<<n;
    cout<<"\nFactors = "<<count<<endl;
}

int main(){
    int n;
    cout<<"Enter a number to check its factors : ";
    cin>>n;
    if( n == 0){
        cout<<"You have entered 0. Enter another number : \n";
    }
    else if( n == 1){
        cout<<"Factors = 1\n";
    }
    else if( n < 0){
        n *= -1;
        cout<<"You have entered a negative number but factors are shown in posetive. ";
        factors( n);
    }
    else{
        factors( n);
    }
    return 0;
}