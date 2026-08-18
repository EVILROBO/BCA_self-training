#include<iostream>
using namespace std;

void factors( int n){
    int count= 0;
    cout<<"Factors of the number are : ";
    for( int i=1; i<=n; i++){
        if( n%i== 0){
            count++;
            cout<<i<<"   ";
        }
    }
    cout<<"\nSo total number of factors the number has = "<<count<<endl;
}

int main(){
    int n;
    cout<<"Enter a number to check for it's factors : ";
    cin>>n;
    if(n==0){
        cout<<"You have entered 0 enter a valid number "<<endl;
    }
    else if(n==1){
        cout<<"Factor of the number is 1"<<endl;
        cout<<"So total number of factors the number has = 1"<<endl;
    }
    else if( n<0){
        n*=-1;
        factors(n);
    }
    else{
        factors(n);
    }
    return 0;
}