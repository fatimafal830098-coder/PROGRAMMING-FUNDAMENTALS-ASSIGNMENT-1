//Write a program to convert 2.5 miles into kilometers and print the result on screen.(.Hint: 1 mile = 1.609 kilometers.
#include <iostream>
using namespace std;
float kilometerConvert(float miles) {
    float kilometer = miles * 1.609;
    return kilometer;
}
int main() {
    float miles = 2.5;
    float kilometer;
    kilometer =kilometerConvert(miles);
    cout <<"miles =" << miles << endl;
    cout <<"kilometer =" << kilometer << endl;
    return 0; 
}
