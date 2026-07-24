#include <iostream>
using namespace std;
int main(){
    int numbers[5] = {5,7,8,3,2};
    for(int x = 0 ; x < 4 ; x++){
        for (int y = 0 ; y < 4 - x; y++){
            if (numbers[y] > numbers[y + 1]){
                swap(numbers[y], numbers[y + 1]);
                
            }

        }
    }
    for (int x = 0; x < 5; x++ ){
        cout<<numbers[x]<< " ";
        
    }
    cout<<" \n";
    return 0;
}