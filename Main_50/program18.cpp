#include<iostream>
#include<vector>
using namespace std;

vector<int> pairSum( vector<int>& vect, int target){
    vector<int>ans;
    for( int i=0; i<vect.size(); i++){
        for( int j=i+1; j<vect.size();j++){
            if( vect[i]+vect[j]== target){
                ans.push_back(vect[i]);
                ans.push_back(vect[j]);
            }
        }
    }
    return ans;
}

int main(){
    int size, num, target;
    vector<int> vect;
    cout<<"Enter the size of the vector : ";
    cin>>size;
    cout<<"Enter all elements : \n";
    for(int i=0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"Enter the target : ";
    cin>>target;
    cout<<"The pair equals to your target = ";
    for(int i:pairSum(vect,target)){
        cout<<i<<" , ";
    }
    return 0;
}