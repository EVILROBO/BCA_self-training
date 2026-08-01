#include<iostream>
#include<vector>
using namespace std;

int majorityElement( vector<int>& vect){
    for( int i: vect){
        int count=0;
        for( int element: vect){
            if( element== i){
                count++;
            }
        }
        if( count> vect.size()/2){
            return i;
        }
    }
    return 0;
}

int main(){
    int size, num;
    vector<int>vect;
    cout<<"Enter the size of the elements : ";
    cin>>size;
    cout<<"Enter all elements : \n";
    for( int i=0; i<size; i++){
        cout<<"Enter element no"<<i+1<<" : ";
        cin>>num;
        vect.push_back( num);
    }
    cout<<"Majority Element = "<<majorityElement(vect)<<endl;
    return 0;
}