#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int majorityElement( vector<int>& vect){
    sort( vect.begin(), vect.end());
    int count=1, answer=vect[0];
    for( int i=1; i<vect.size(); i++){
        if( vect[i]==vect[i-1]){
            count++;
        }
        else{
            count=1;
            answer=vect[i];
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
    cout<<"Enter the size of the Vector: ";
    cin>> size;
    cout<<"Enter the elements: \n";
    for(int i=0; i<size; i++){
        cout<<"Enter element no"<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"Majority Element : "<<majorityElement( vect);
    return 0;
}