//Write a program to separate the integral and fractional parts of a 15.58971 real number and print it on the screen.
#include <iostream>
using namespace std;
void  separateParts(double number) {
    int integralPart = int(number);
    double fractionalPart = number -integralPart;
    cout <<"integral part =" <<integralPart <<endl;
    cout <<"fractional part =" <<fractionalPart <<endl;
}
int main() {
    double number = 15.58971;
    separateParts(number);
    return 0;
}