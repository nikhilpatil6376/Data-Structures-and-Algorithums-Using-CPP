//Hackerearth : Painter's Partition
//minimum possible maximum time

#include <iostream>
#include <vector>
using namespace std;

bool isPossible(vector<int> &arr, int n, int m, int MaxAllowedTime){  //O(n)
    int painters = 1, time = 0;

    for(int i = 0; i < n; i++){
        if(time + arr[i] <= MaxAllowedTime) {
            time += arr[i];
        } else {
            painters++;
            time = arr[i];
        }
    }

    return painters == m;
}

int minTimeToPaint(vector<int> &arr, int n, int m) {
    int sum = 0, maxVal = INT16_MIN;
    for(int i = 0; i < n; i++) {  //O(n)
        sum += arr[i];
        maxVal = max(maxVal, arr[i]);
    }

    int st = maxVal, end = sum, ans = -1;

    while(st <= end) { //O(log(sum) * n) => O(nlogn)
        int mid = st  + (end - st)/2;

        if(isPossible(arr, n, m, mid)) {
            ans = mid;
            end = mid -1;
        } else {
            st = mid + 1;
        }
    }

    return ans;
}


int main() {
    vector<int> arr = {40, 30, 10, 20};  //ans = 60
    int n = arr.size(), m = 2;

    cout << minTimeToPaint(arr, n, m) << endl;
    return 0;
}