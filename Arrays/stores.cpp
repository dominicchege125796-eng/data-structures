#include <iostream>
using namespace std;
int main(){
int arr[5] ;
int x;
int count = 0, sum = 0, average = 0;
//Prompmt the user to enter five values
cout<<"enter five value of x\n";
//for loop to enter the values in the array
for(x = 0; x < 5; x ++){
    //sores the values in the array
    cin>>arr[x];
   
}
//for loop to display the values in the array
for(x = 0; x < 5; x++){
    cout<<"Array ["<<x<<"] = "<<arr[x]<<"\n";
    sum += arr[x];
    count += 1;
    average = sum / count;

}
cout<<"Size of tha array : "<<count<<"\n";
cout<<"Sum of the array : "<<sum<<"\n";
cout<<"Average of the array : "<<average<<"\n";
return 0;
}

