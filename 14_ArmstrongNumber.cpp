#include <iostream>
using namespace std;

int power(int x, unsigned int y)
{
    int temp;
    if (y == 0)
        return 1;
    
    temp = power(x, y / 2); 
    
    if (y % 2 == 0)
        return temp * temp;
    return x * temp * temp;
}

int order(int x)
{
    int n = 0;
    while (x) {
        n++;
        x = x / 10;
    }
    return n;
}

bool isArmstrong(int x)
{
    int n = order(x);
    int temp = x, sum = 0;
    while (temp) {
        int r = temp % 10;
        sum += power(r, n);
        temp = temp / 10;
    }

    return (sum == x);
}

int main()
{
    int x = 9474;
    cout << boolalpha << isArmstrong(x) << endl;
    x = 153;
    cout << boolalpha << isArmstrong(x) << endl;
    return 0;
}
