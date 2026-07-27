#include<iostream>
#include<vector>
using namespace std;

bool isSorted( vector<int>& vect){
    bool sorted= true;
    for( int i= 0; i< vect.size()-1; i++){
        if( vect[ i]<= vect[ i+1]){
            continue;
        }
        else{
            sorted= false;
            break;
        }
    }
    return sorted;
}

int main(){
    int size, num;
    vector<int> vect;
    cout<<"Enter the size of the vector : ";
    cin>>size;
    cout<<"Ente the elements of the vector : ";
    for( int i= 0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    if( isSorted(vect) == true){
        cout<<"Entered vector is shorted : ";
    }
    else{
        cout<<"Entered vector is not shorted : ";
    }
    return 0;
}