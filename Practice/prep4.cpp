#include<iostream>
#include<vector>
using namespace std;

void searchTarget( vector<int>& vect, int target){
    for( int i=0; i<vect.size(); i++){
        if( vect[i]== target){
            cout<<i<<endl;
        }
    }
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
    cout<<"Enter your target";
    cin>>target;
    cout<<"Your target is present in the following indexes :\n";
    searchTarget( vect, target);
    return 0;
}