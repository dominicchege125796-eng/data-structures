#include <iostream>
using namespace std;

int main(){
    int A[8] = {2,3,1,6,8,9,4,5};
    for(int x = 0; x < 7; x++){
        for(int y = 0; y < 7 - x; y++){
            if (A[y] > A[y+1]){
                swap(A[y], A[y+1]);
            }
        }
    } 
   
    for(int i = 0; i < 8; i++)
        cout << A[i] << " ";
    cout << endl;

    return 0;
}