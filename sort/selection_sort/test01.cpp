#include <iostream>
using namespace std;
int main(){
    int values[5] = {12,3,7,5,9};
    for(int x = 0; x < 4; x++){
        int min = x;
        for(int y = x + 1; y < 5; x++){
            if(values[y] < values[min]){
                min = y;
            }
            swap(values[x], values[min]);
        }

    }
    for(int x = 0; x < 5; x++){
        cout<<values[x]<<" ";

    }
    cout<<" \n";
}