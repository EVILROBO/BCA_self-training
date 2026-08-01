#include<iostream>
#include<vector>
using namespace std;

vector<int>pairSum( vector< int>& vect, int target){
    int start= 0, end= vect.size()-1, sum=0;
    vector<int> answer;
    while( start<end){
        sum= vect[start]+ vect[end];
        if( sum< target){
            start++;
        }
        else if( sum> target){
            end--;
        }
        else{
            answer.push_back(vect[start]);
            answer.push_back(vect[end]);
            return answer;
        }
    }
    return answer;
}

int main(){
    int size, num, target;
    vector<int> vect;
    cout<<"Enter the size of the vector";
    cin>>size;
    cout<<"Enter elements\n";
    for(int i=0; i<size; i++){
        cout<<"Enter element no"<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"Enter the Target: ";
    cin>>target;
    cout<<"Pair Sum = ";
    for( int i: pairSum(vect, target)){
        cout<<i<<"   ";
    }
    return 0;
}
