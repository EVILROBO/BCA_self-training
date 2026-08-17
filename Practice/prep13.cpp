#include<iostream>
using namespace std;

void fibonacci( int n){
    int fst=0, snd=1, fib=0;
    for( int i=0; i<n; i++){
        cout<<fst<<"   ";
        fib= fst+snd;
        fst=snd;
        snd=fib;
    }
}

int main(){
    int n;
    cout<<"Enter the Nth Fibonacci : ";
    cin>>n;
    cout<<"All fibonacci numbers upto "<<n<<"th = ";
    fibonacci(n);
    return 0;
}