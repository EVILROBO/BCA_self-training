//Calculating the Sum of a digit.
#include<iostream>
using namespace std;

int dgSum( int n){
    int sum = 0;
    for( ; n > 0; n /=10){
        sum += n %10;
    }
    return sum;
}

int main(){
    int n;
    cout<<"Enter a number to get it's Digit Sum : ";
    cin>> n;
    cout<<"Digit Sum = "<<dgSum( n)<<endl;
    return 0;
}