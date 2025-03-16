#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& arr, int tar){
    int st = 0, end = arr.size() - 1;

    while(st <= end){
        int mid = st + (end - st)/2;

        if(tar > arr[mid]){
            st = mid + 1;
        } else if(tar < arr[mid]){
            end = mid -1;
        } else{
            return mid;
        }
    }

    return -1;
}

int recBinarySearch(vector<int>& arr, int tar, int st, int end){
    if(st <= end){
        int mid = st + (end - st)/2;

        if(tar > arr[mid]){
           return recBinarySearch(arr, tar, mid+1, end);
        } else if(tar < arr[mid]){
           return recBinarySearch(arr, tar, st, mid-1);
        } else{
            return mid;
        }
    }

    return -1;
}

int main(){
    vector<int> arr1 = {-1, 0, 2, 5, 6, 8, 9, 12};
    int tar1 = 12;
    cout<<binarySearch(arr1, tar1)<< endl;

    vector<int> arr2 = {1, 2, 5, 6, 9};
    int tar2 = 50;
    cout<<recBinarySearch(arr2, tar2, 0, arr2.size()-1)<< endl;

    return 0;
}