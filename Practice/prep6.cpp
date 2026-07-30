#include<iostream>
#include<vector>
using namespace std;

bool searchTarget( vector<int>& vect, int target){
    bool found= false;
    for( int i=0; i<vect.size(); i++){
        if( vect[i]== target){
            if( !found){
                cout<<"Your target is present in the following indexes :\n";
                found= true;
            }
            cout<<i<<endl;
        }
    }
    return found;
}

int main(){
    int size, num, target;
    vector< int> vect;
    cout<<"Enter the size of your vector : ";
    cin>>size;
    cout<<"Enter the elements of the vector : \n";
    for( int i=0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back( num);
    }
    cout<<"Enter your target : ";
    cin>>target;
    bool found= searchTarget( vect, target);
    if( found== false){
        cout<<"Entered target not found ";
    }
    return 0;
}