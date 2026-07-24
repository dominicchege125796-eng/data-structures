#include <iostream>
using namespace std;
int main(){
    int values[5] = {12,4,3,7,9};
    for(int x = 0 ; x < 4; x++){
        for(int y = 0; y < 4 - x;y++){
            if (values[y] > values[y + 1]){
                swap(values[y], values[y + 1]);
            }
        }
    }

    for(int x = 0; x < 5; x++ )    {
        cout<<values[x] <<" ";

    }
    cout<<"\n";
    return 0;
}