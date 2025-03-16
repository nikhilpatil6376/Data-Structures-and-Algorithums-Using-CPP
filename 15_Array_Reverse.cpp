#include <iostream>
using namespace std;

void reverseArray(int arr[], int size){
    int start = 0;
    int end = size-1;
    while(start < end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

int main(){

    int arr[] = {1,2,3,4,5,6,7,8,9};
    int size = sizeof(arr)/sizeof(int);
    cout<<"Array Before Reverse:"<<endl;
    for(int i = 0; i < size; i++){
        cout<<arr[i]<< " ";
    }

    reverseArray(arr, size);

    cout<<"\n\nArray After Reverse:"<<endl;
    for(int i = 0; i < size; i++){
        cout<<arr[i]<< " ";
    }
    return 0;
}
