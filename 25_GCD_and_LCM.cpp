#include <iostream>
using namespace std;

int gcd(int a, int b){
    while(a>0 && b>0){
        if(a>b){
            a = a % b;
        }else{
            b = b % a;
        }
    }

    if(a ==0) return b;
    return a;
}

int recGCD(int a, int b){
    if(b==0) return a;

    return recGCD(b, a%b);
}

int LCM(int a, int b){
    int gcd = recGCD(a,b);
    int lcm = (a*b)/gcd;
    return lcm;
}

int main() {
    cout << gcd(20,28)<<endl;
    cout << recGCD(20, 28)<<endl;
    cout << LCM(20, 28)<<endl;
    return 0;
}