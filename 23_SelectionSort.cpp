#include <iostream>
using namespace std;

void SelectionSort(int arr[], int n) {
    for(int i=0; i<n-1; i++){
        int smallestIdx = i;
        for(int j = i+1; j<n; j++){
            if(arr[j] < arr[smallestIdx]){
                smallestIdx = j;
            }
        }
        swap(arr[i], arr[smallestIdx]);
    }
}

int main(){
    int arr[] = {5, 4, 8, 9, 2, 6, 1};
    int n = sizeof(arr)/sizeof(int);
    SelectionSort(arr, n);

    for(int i=0; i<n; i++){
        cout<<arr[i] << " ";
    }

    return 0;

}