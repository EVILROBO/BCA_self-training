#include<iostream>
using namespace std;

int digitSum( int num){
    int lastDigit,sum=0;
    while( num!=0){
        lastDigit= num%10;
        sum+= lastDigit;
        num/=10;
    }
    return sum;
}

int main(){
    int num;
    cout<<"Enter the number to get it's digit sum : ";
    cin>>num;
    cout<<"Sum of all the digits = "<<digitSum( num)<<endl;
    return 0;
}