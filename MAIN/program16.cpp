#include<iostream>
#include<vector>
using namespace std;

int subarraySum( vector<int>& vect){
    int sum=0,maxSum=0, start, end;
    for( start=0; start<vect.size(); start++){
        sum=0;
        for(end=start; end<vect.size(); end++){
            sum+= vect[end];
            maxSum= max( sum, maxSum);
        }
    }
    return maxSum;
}

int main(){
    int size, num;
    vector<int> vect;
    cout<<"Enter the size of the vector: ";
    cin>>size;
    cout<<"Enter Elements: \n";
    for(int i=0; i<size; i++){
        cout<<"Enter element "<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"Maximum Subarray Sum of the given Vector ="<<subarraySum(vect);
    return 0;
}