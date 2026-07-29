#include<iostream>
#include<vector>
using namespace std;

vector<int> removeDuplicates( vector<int>& vect){
    vector<int> newVect;
    int num;
    for( int i=0; i<vect.size();i++){
        bool isDuplicate=false;
        for(int j=0; j<i; j++){
            if( vect[i] == vect[j]){
                isDuplicate = true;
                break;
            }
        }
        if( isDuplicate == false){
            newVect.push_back( vect[i]);
        }
    }
    return newVect;
}

int main(){
    int size, num;
    vector<int>vect;
    cout<<"Enter the size of the vector : ";
    cin>>size;
    cout<<"Enter the elements of the vector : ";
    for( int i=0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back( num);
    }
    cout<<"New vector without duplicates : ";
    for( int i: removeDuplicates(vect)){
        cout<<i<<"   ";
    }
    return 0;
}