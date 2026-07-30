#include<iostream>
#include<vector>
#include<utility>
using namespace std;

void moveZeros( vector<int>& vect){
    int j=0;
    for(int i=0;i<vect.size();i++){
        if( vect[i]!=0){
            swap(vect[i],vect[j]);
            j++;
        }
    }
    for(int i: vect){
        cout<<i<<"   ";
    }
}

int main(){
    int size, num;
    vector<int> vect;
    cout<<"Enter the size of the vector : ";
    cin>>size;
    cout<<"Enter elements : \n";
    for( int i=0; i<size; i++){
        cout<<"Enter element no"<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"After transfaring all 0s to the end: \n";
    moveZeros(vect);
    return 0;
}