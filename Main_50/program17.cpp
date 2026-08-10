#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int maxarraySum( vector<int>& vect){
    int maxSum=INT_MIN, sum=0;
    for( int i: vect){
        sum+= i;
        maxSum= max( maxSum, sum);
        if(sum<0){
            sum=0;
        }
    }
    return maxSum;
}

int main(){
    int size, num;
    vector<int> vect;
    cout<<"Enter the size of the vector : ";
    cin>>size;
    cout<<"Enter elements :\n";
    for( int i=0; i<size; i++){
        cout<<"Enter element no "<<i+1<<" : ";
        cin>>num;
        vect.push_back(num);
    }
    cout<<"Maximum Subarray Sum = "<<maxarraySum(vect);
    return 0;

}