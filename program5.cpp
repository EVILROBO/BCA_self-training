//Check for Leep Year.

#include<iostream>
using namespace std;

void leepYear( int y){
    if( y % 4 == 0 && y % 100 == 0 && y % 400 == 0){
        cout<<"\n Leep Year \n";
    }
    else if( y % 4 == 0 && y % 100 != 0){
        cout<<"\n Leep Year \n";
    }
    else{
        cout<<"\n Not a Leep Year \n";
    }
}

int main(){
    int year;
    cout<<"Enter a Year to check for Leep Year : ";
    cin>> year;
    leepYear( year);
    return 0;
}