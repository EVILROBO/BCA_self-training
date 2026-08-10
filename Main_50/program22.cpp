#include<iostream>
#include<vector>
using namespace std;

int majorityElement( vector<int>& vect){
    int count=0, answer=0;
    for( int i=0; i<vect.size();i++){
        if( count== 0){
            answer= vect[i];
        }
        if( answer==vect[i]){
            count++;
        }
        else{
            count--;
        }
    }
    count=0;
    for( int i: vect){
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
    cout<<"Enter the size of the Vector: ";
    cin>> size;
    cout<<"Enter the elements: \n";
    for(int i=0; i<size; i++){
        cout<<"Enter element no"<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"Majority Element: "<<majorityElement( vect);
    return 0;
}