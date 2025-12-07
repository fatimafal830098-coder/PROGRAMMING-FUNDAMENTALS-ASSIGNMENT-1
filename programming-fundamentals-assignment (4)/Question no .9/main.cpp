//Write a program to find the maximum number from four numbers.
#include <iostream>
using namespace std;
int findMax(int num1, int num2, int num3,int num4) {
    int max = num1;  //assume num1 is max numbers
    if (num2 > max)
    max = num2;
    if (num3 > max)
    max = num3;
    if (num4 > max)
    max = num4;
    return max;
}
int main() {
    int num1, num2, num3, num4;
    cout <<"Enter first number:";
    cin >> num1;
    cout <<"Enter second number:";
    cin >> num2;
    cout <<"Enter third number:";
    cin >> num3;
    cout <<"Enter forth number:";
    cin >> num4;
    int maximum =findMax(num1, num2, num3, num4);
    cout << "The maximum number is:" << maximum << endl;
    return 0;
}
