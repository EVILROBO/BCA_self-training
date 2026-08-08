#include<iostream>
using namespace std;

double binaryExponentiation( double x, int n){
    long binForm= n;
    double answer=1;
    while( binForm> 0){
        if(binForm%2 == 1){
            answer*=x;
        }
        x*= x;
        binForm/=2;
    }
    return answer;
}

int main(){
    double x;
    int n;
    cout<<"Enter the number or base : ";
    cin>>x;
    cout<<"Enter the exponent : ";
    cin>>n;
    cout<<"Binary Exponentiation = "<<binaryExponentiation(x,n)<<endl;
    return 0;
}