#include<iostream>
#include<vector>
using namespace std;

int main(){
    int size, num, start, end;
    vector<int> arr;
    cout<<"Enter the size of the array : ";
    cin>>size;
    cout<<"Enter all elements \n";
    for( int i=0; i<size; i++){
        cout<<"Enter element no"<<i+1<<" : ";
        cin>>num;
        arr.push_back(num);
    }
    for( start=0; start<size; start++){
        for( end=start; end<size; end++){
            for(int i=start; i<=end; i++){
                cout<<arr[i];
            }
            cout<<"   ";
        }
        cout<<endl;
    }
    return 0;
}