//write a program to input the values of three sides of a triangle and calculate its area using this formula:
//area =sqrt(s(s-a)(s-b)(s-c)            // where s =a+b+c/2
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    float side1,side2,side3,s,area;
    cout <<"enter value of 1st side of triangle :" <<endl;
    cin >>side1;
    cout <<"enter value of 2nd side of triangle :" <<endl;
    cin >>side2;
    cout <<"enter value of 3rd side of triangle :" <<endl;
    cin >>side3;
    s =(side1+side2+side3) /2;
    area =sqrt(s*(s-side1)*(s-side2)*(s-side3));
    cout <<"area of triangle is :" <<area;
    return 0;
}