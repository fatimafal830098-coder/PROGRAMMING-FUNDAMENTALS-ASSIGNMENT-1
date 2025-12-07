//Write a program to declare and initialize two variables of 'int ' type.Calculate the average of these values and print it on the screen.
#include <iostream>
using namespace std;
float calculateAverage(int num1, int num2) {
    float average = num1+ num2/2.0;
    return average;
    }
    int main() {
        int num1 = 65;
        int num2 = 45;
        float average = calculateAverage( num1,  num2);
        cout <<"first number =" << num1 << endl;
        cout <<"second number =" << num2 << endl;
        cout <<"average of these numbers =" << average << endl;
        return 0;
    }