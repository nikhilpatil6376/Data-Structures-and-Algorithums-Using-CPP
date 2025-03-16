// C++ Program to find the nth fibonacci number using
// recursion
#include <bits/stdc++.h>
using namespace std;

int calculate_fibonacci_nth_term(int num, int prev2,int  prev1){

    if(num == 0){
        return prev2;
    }

    if(num == 1){
        return prev1;
    }
    
    return calculate_fibonacci_nth_term(num - 1, prev1, prev1 + prev2);
}

int fibonacci_nth_term(int num) {

    return calculate_fibonacci_nth_term(num, 0, 1);
}

void fibonacciWithoutReccursion(int n)
{
    if (n < 1)
    {
        cout << "Invalid Number of terms\n";
        return;
    }

    int prev1 = 1;
    int prev2 = 0;

    for (int i = 1; i <= n; i++)
    {
        
        if(i == 1){
            cout<<prev2<<" ";
            continue;
        }

        if(i == 2){
            cout<<prev1<<" ";
            continue;
        }

        int next = prev1 + prev2;
        prev2 = prev1;
        prev1 = next;
        cout << next << " ";
    }
}

int calculateFibonacci(int num, int prev2, int prev1){
    if (num < 3) {
        return 0;
    }

    int next = prev1 + prev2;
    cout<<next<<" ";

    calculateFibonacci(num - 1, prev1, next);
}

int fibonacciWithReccursion(int num){
    if (num < 1){
        cout << "Invalid Number of terms\n";
        return 0;
    }

    if(num == 1){
        cout<<"0 ";
    }else if (num >= 2){
        cout<<"0 1 ";
    }

    calculateFibonacci(num, 0, 1); 
}

int main() {
    //Finding Nth term
    int num;
    cout<<"Please enter fibonacci term you want"<<endl;
    cin>>num;
    cout << num<<"th term of fibonacci series is: "<<fibonacci_nth_term(num);

    //Printing N number of terms without reccursion
    // int num;
    // cout<<"Enter the number of terms you want to print: "<<endl;
    // cin>>num;
    // cout<<"Fibonacci Series: ";
    // fibonacciWithoutReccursion(num);

    //Printing N number of terms without reccursion
    // int num;
    // cout<<"Enter the number of terms you want to print: "<<endl;
    // cin>>num;
    // cout<<"Fibonacci Series: ";
    // fibonacciWithReccursion(num);

    return 0;
}