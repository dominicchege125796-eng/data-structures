#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    int marks[5];
    int x;
    string names[5];
    cout<<"Enter Names and marks for each student \n";
    for(x = 0; x < 5;  x++){
        cin>>names[x]>>marks[x];
    }
    cout<<"\n";
    cout<<left<<setw(10)<<"Name "<<setw(10)<<"Marks \n";
    cout<<"\n";
    for(x =0 ; x < 5; x++){
        cout<<left<<setw(10)<<names[x]<<setw(10)<<marks[x]<<"\n";
    }
    return 0;
}