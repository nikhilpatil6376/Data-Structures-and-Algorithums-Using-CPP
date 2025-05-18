#include <iostream>
using namespace std;

class CircularQueue {
    int* arr;
    int currSize, cap;
    int f,r;

    public:
        CircularQueue(int size) {
            cap = size;
            arr = new int[cap];
            f = 0;
            r = -1;
            currSize = 0;
        }

        void push(int data) {
            if(currSize == cap) {
                cout << "CQ is Full\n";
                return;
            }

            r = (r + 1) % cap;
            arr[r] = data;
            currSize++;
        }

        void pop() {
            if(empty()) {
                cout << "CQ is FULL\n";
                return;
            }

            f = (f + 1) % cap;
            currSize--;
        }

        int front() {
            if(empty()) {
                cout << "CQ is FULL\n";
                return -1;
            }

            return arr[f];
        }

        bool empty() {
            return currSize == 0;
        }
};

int main() {
    CircularQueue cq(3);

    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.push(4);
    cq.push(5);


    while(!cq.empty()) {
        cout << cq.front() << " ";
        cq.pop();
    }
    cout << endl;

    return 0;
}