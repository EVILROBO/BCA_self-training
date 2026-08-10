#include<iostream>
using namespace std;

double binaryExponentiation( double x, int n){
    if( n==0)return 1;
    if( x==1)return 1;
    if( x==0)return 0;
    if( x==-1 && n%2==0)return 1;
    if( x==-1 && n%2!=0)return -1;
    long binForm=n;
    if( n<0){
        x= 1/x;
        binForm= -binForm;
    }
    double answer= 1;
    while( binForm> 0){
        if( binForm% 2==1){
            answer*=x;
        }
        x*=x;
        binForm/=2;
    }
    return answer;
}
 
int main(){
    double x;
    int n;
    cout<<"Enter the number of the base : ";
    cin>>x;
    cout<<"Enter the exponent : ";
    cin>>n;
    cout<<"Binary Exponentiation = "<<binaryExponentiation(x,n)<<endl;
    return 0;
}