#include <iostream>
using namespace std;

int main(){

    int arr[] = {1,2,3,5,8,88,96,101};
    int arr_size = sizeof(arr)/sizeof(int);

    //Finding Smallest Element
    int smallest = INT16_MAX;
    for(int i = 0; i<arr_size; i++)
    {
        smallest = min(arr[i],smallest);
    }
    cout << "Smallest Element In Array: " << smallest << endl;


    //Finding Smallest Element
    int largest = INT16_MIN;
    for(int i = 0; i<arr_size; i++)
    {
        largest = max(arr[i],largest);
    }
    cout << "largest Element In Array: " << largest << endl;

    return 0;
}