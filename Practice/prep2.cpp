#include<iostream>
#include<vector>
using namespace std;

vector< int> reverseVector( const vector< int>& vect){
    vector< int> reverse;
    for( int i= vect.size()-1; i>= 0; i--){
        reverse.push_back( vect[i]);
    }
    return reverse;
}

int main(){
    vector< int> vect;
    int size, num;
    cout<<"Enter the size of the vector : ";
    cin>> size;
    cout<<"Enter the elements of the vector : ";
    for( int i=0; i< size; i++){
        cout<<"Enter element no "<< i+1<<" = ";
        cin>> num;
        vect.push_back(num);
    }
    cout<<"The reverse odder of the entered vector = ";
    for( int i: reverseVector(vect)){
        cout<<i<<"   ";
    }
    return 0;
}