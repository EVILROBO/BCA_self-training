#include<iostream>
using namespace std;

void leepYear( int year){
    if( year%4==0 && year%100==0 && year%400==0){
        cout<<"Entered year is a Leep Year"<<endl;
    }
    else if( year%4==0 && year%100!=0){
        cout<<"Entered year is a Leep Year"<<endl;
    }
    else{
        cout<<"Entered year is not a Leep Year"<<endl;
    }
}

int main(){
    int year;
    cout<<"Enter a year to check for Leep Year : ";
    cin>>year;
    leepYear( year);
    return 0;
}