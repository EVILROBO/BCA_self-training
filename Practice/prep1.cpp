#include<iostream>
#include<vector>
#include<climits>

int findMax( const std:: vector< int>& numbers){
    int max= INT_MIN;
    for( int i: numbers){
        if( i> max){
            max= i;
        }
    }
    return max;
}

int main(){
    using std:: cout;
    using std:: cin;
    using std:: endl;
    int size, num;
    cout<<"Enter the size of the vector: ";
    cin>> size;
    cout<<"Enter the values of the vector: ";
    std::vector< int>numbers;
    for( int i=0; i< size; i++){
        cout<<"Enter element no"<<i+1<<" =";
        cin>> num;
        numbers.push_back( num);
    }
    cout<<"Maximum number among the vector : "<<findMax(numbers);
    return 0;
}