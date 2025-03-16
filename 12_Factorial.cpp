#include<iostream>
using namespace std;

int factorialWithoutReccursion(int num){
    int factorial = 1;
    for(int i = 1; i<=num; i++)
    {
        factorial *= i;
    }

    return factorial;
}

int factorialWithReccursion(int num){

    if(num == 0){
        return 1;
    }
    
    return (num * factorialWithReccursion(num-1));
}

int main(){
    int num;
    cout<<"Please enter number"<<endl;
    cin>>num;

    //cout<<"Factorial of given number is: "<<factorialWithoutReccursion(num);
    cout<<"Factorial of given number is: "<<factorialWithReccursion(num);

    return 0;
}