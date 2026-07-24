// bubble sort 
#include <iostream> 
using namespace std; 

// function to display array 
void displayarray(int arr[], int size) { 
    for(int i = 0; i < size; i++) { 
        cout << arr[i] << " "; 
    } 
    cout << endl; 
} 

// bubble sort function (ascending order) 
void bubblesort(int arr[], int size) { 
    for(int i = 0; i < size - 1; i++) { 
        for(int j = 0; j < size - i - 1; j++) { 
            if(arr[j] > arr[j + 1]) { 
                // swap adjacent elements
                int temp = arr[j]; 
                arr[j] = arr[j + 1]; 
                arr[j + 1] = temp; 
            } 
        } 
    } 
} 

int main() { 
    int num[10]; 
    int size = 10; 
    
    cout << "enter 10 numbers: \n"; 
    for(int i = 0; i < size; i++) { 
        cin >> num[i]; 
    } 
    
    cout << "original array:" << endl; 
    displayarray(num, size); 
    
    // ----- bubble sort ----- 
    bubblesort(num[], size[]);     
    cout << "\narray after bubble sort (ascending):" << endl; 
    displayarray(num, size); 
    
    return 0; 
}
