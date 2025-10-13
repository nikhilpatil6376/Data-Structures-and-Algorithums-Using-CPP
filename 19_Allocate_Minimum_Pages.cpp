//GFG: Allocate Minimum Pages
//minimum possible maximum pages

#include <iostream>
#include <vector>
using namespace std;

bool isValid(vector<int> &arr, int n, int m, int maxAllowedPages){ //O(n)
    int students = 1, pages = 0;

    for(int i = 0; i<n; i++){
        if(arr[i] > maxAllowedPages){
            return false;
        }

        if(pages + arr[i] <= maxAllowedPages){
            pages += arr[i];
        } else {
            students++;
            pages = arr[i];
        }
    }

    return students == m ? true : false;
}

int allocateBook(vector<int> &arr, int n, int m){
    if(m > n){
        return -1;
    }

    int sum = 0;
    for(int i=0; i<n; i++){  //O(n)
        sum += arr[i];
    }

    int ans = -1;
    int st = 0, end = sum;

    while(st <= end) {   //O(log(sum) * n) => O(nlogn)
        int mid = st + (end - st)/2;

        if(isValid(arr, n, m, mid)){
            ans = mid;
            end = mid - 1;
        } else{
            st = mid + 1;
        }
    }

    return ans;
}

int main(){
    vector<int> arr = {2, 1, 3, 4};  //ans = 6
    //vector<int> arr = {15, 17, 20};  //ans = 32
    int n = arr.size(), m = 2;
    cout<<allocateBook(arr, n, m) << endl;
    return 0;
}