#include<iostream>
using namespace std;

long long int facto( int n){
    long long int fct = 1;
    for( int i=1; i <= n; i++){
        fct *= i;    
    }
    return fct;
}

long long int binomCof( int n, int r){
    long long int fctN = 1, fctR = 1, fctNMR = 1, biCof = 1;
    fctN = facto( n);
    fctR = facto( r);
    fctNMR = facto( n-r);
    biCof = ( fctN / (fctR * fctNMR));
    return biCof;
}

int main(){
    int n = 1, r = 1;
    cout<< "Enter the value of n : ";
    cin>> n;
    cout<< "Enter the value of r : ";
    cin>> r;
    cout<< "Binomial Coefficient = "<<binomCof( n, r)<<endl;
    return 0;
}