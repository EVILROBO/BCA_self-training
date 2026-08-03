// Majority Element using Moore's Voting Algorithm

#include<iostream>
#include<vector>
using namespace std;

int majority( vector<int>& vect){
    int count=0, answer=0;
    for( int i=0; i<vect.size(); i++){
        if( count ==0){
            answer= vect[i];
        }
        if( answer== vect[i]){
            count++;
        }
        else{
            count--;
        }
    }
    count=0;
    for(int i: vect){
        if( answer== i){
            count++;
        }
        if( count>vect.size()/2){
            return answer;
        }
    }
    return -1;
}

int main(){
    int size, num;
    vector<int> vect;
    cout<<"Enter the size of the vector: ";
    cin>>size;
    cout<<"Enter all elements :\n";
    for( int i=0; i<size ; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back( num);
    }
    cout<<"Majority Element : "<<majority( vect);
    return 0;
}