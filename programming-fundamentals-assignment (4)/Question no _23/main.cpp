//write a program to input the radius of a circle and calculate area and circumference of the circle.
#include <iostream>
#include <cmath>
using namespace std;
int main(){
    float radius,area,circumference;
    cout <<"Enter radius of circle:";
    cin>>radius;
    area =3.1416*radius*radius;
    circumference = 2*3.1416*radius;
    cout <<"radius of a circle :" <<radius <<endl;
    cout <<"area of a circle :" <<area <<endl;
    cout <<"circumference of a circle :" <<circumference <<endl;
    return 0;
}