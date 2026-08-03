// Majority Element with Sorting Approach.
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int majority( vector<int>& vect){
    sort( vect.begin(), vect.end());
    int count= 1, answer= vect[0];
    for( int i=1; i<vect.size(); i++){
        if( vect[i]== vect[i-1]){
            count++;
        }
        else{
            count= 1;
            answer= vect[i];
        }
        if( count> vect.size()/2){
            return answer;
        }
    }
    return -1;
}

int main(){
    int size, num;
    vector<int> vect;
    cout<<"Enter size of the vector : ";
    cin>>size;
    cout<<"Enter all elements \n";
    for( int i=0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back( num);
    }
    cout<<"Majority Element : "<<majority( vect);
    return 0;
}