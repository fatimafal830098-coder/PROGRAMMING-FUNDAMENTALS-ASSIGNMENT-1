//Write a program to get two numbers.Calculate the sum and product of the numbers and then print on the screen.
#include <iostream>
using namespace std;
int calculateSum(int a,int b) {
    int sum =a + b;
    return sum;
}
    int calculateProduct(int a,int b) {
        int product =a * b;
        return product;
}
int main() {
    int num1, num2;
    cout <<"Enter first number:";
    cin >> num1;
    cout <<"Enter second number:";
    cin >> num2;
    int sum = calculateSum(num1, num2);
    int product = calculateProduct(num1, num2);
    cout <<"sum =" << sum << endl;
    cout <<"product=" << product << endl;
    return 0;
}
