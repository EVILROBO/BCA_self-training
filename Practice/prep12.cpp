#include<iostream>
using namespace std;

void prime( int n){
    for( int i=2; i<=n; i++){
        bool isPrime= true;
        for( int j=2; j<i; j++){
            if( i%j== 0){
                isPrime= false;
                break;
            }
        }
        if(isPrime== true){
            cout<<i<<"    ";
        }
    }
}

int main(){
    int n;
    cout<<"Enter the number upto which you want to print Prime numbers : ";
    cin>>n;
    cout<<"All Prime numbers upto "<<n<<" are = ";
    prime(n);
    return 0;
}