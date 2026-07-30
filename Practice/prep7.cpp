#include<iostream>
#include<vector>
using namespace std;

int secondLargest( vector<int>& vect){
    int largest=0, larger=0;
    for( int i=0; i<vect.size(); i++){
        if( vect[i]>largest){
            larger= largest;
            largest= vect[i];
        }
        else if( vect[i]>larger && vect[i]<largest){
            larger= vect[i];
        }
    }
    return larger;
}

int main(){
    int size, num;
    vector<int> vect;
    cout<<"Enter the size of the vector : ";
    cin>>size;
    cout<<"Enter the elements of the vector : \n";
    for( int i=0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"Second Largest number = "<<secondLargest(vect)<<endl;
    return 0;
}