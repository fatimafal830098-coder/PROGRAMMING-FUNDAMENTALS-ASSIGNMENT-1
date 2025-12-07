//Write a program using define directive to find the area of a circle.The formula to find the area of a circle is:
//Area = PI * radius *  radius    the value of pi is 3.1417
#include <iostream>
using namespace std;
float findArea(float radius) {
    const float PI = 3.1417;
   float area  = PI * radius * radius;
    return area;
}
int main() {
    float radius;
    cout <<"Enter radius of a circle:";
    cin >> radius;
    float area = findArea(radius);
    cout <<"the area of the circle is :" << area << endl;
    return 0;
}