 #include <iostream>
 using namespace std;
void desTObin(int num){
    int biNum = 0;
    int pow = 1;
    int rem = 0;

    while(num>0){
        rem = num%2;
        num /= 2;
        biNum += pow*rem;
        pow *= 10;
    }

    cout<<biNum<<endl;
 }

 void binToDes(int num){
    int desNum = 0;
    int pow = 1;
    int rem = 0;

    while(num>0){
        rem = num%10;
        num /= 10;
        desNum += pow*rem;
        pow *= 2;
    }

    cout<<desNum<<endl;
 }
 int main(){
    desTObin(5);
    binToDes(101);
 }

 