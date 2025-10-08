#include<iostream>
using namespace std;

int countDigits(int num){
    int count = 0;

    while(num!=0){
        count++;
        num /= 10;
    }

    return count;
}

int main(){
    int num, digits;

    cout<<"enter a number: ";
    cin>>num;

    digits = countDigits(num);

    cout<<"digits: "<<digits<<endl;

    return 0;
}