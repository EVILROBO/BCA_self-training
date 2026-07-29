#include<iostream>
#include<vector>
using namespace std;

bool findTarget( vector<int>& vect, int target){
    bool found= false;
    for( int i=0; i<vect.size(); i++){
        if( vect[i]== target){
            if( found==false){
                cout<<"Entered target's index number : ";
            }
            cout<<i<<"  ";
            found=true;
        }
    }
    return found;
}


int main(){
    int size, num, target;
    vector<int> vect;
    cout<<"Enter the size of the vector : ";
    cin>>size;
    cout<<"Enter the elements of the vector : \n";
    for(int i=0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"Enter a target you want to find : ";
    cin>>target;
    bool found=findTarget(vect, target);
    if( found== false){
        cout<<"Target not found ";
    }
    return 0;
}