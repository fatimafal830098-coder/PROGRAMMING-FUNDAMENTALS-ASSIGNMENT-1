//Write a program to find the volume of a cylinder by using 'const' qualifier.The formula to find the volume of cylinder is:
//volume =PI * radius * radius * height 
#include <iostream>
using namespace std;
float findVolume(float radius, float height) {
  const float PI = 3.1416;
    float volume = PI * radius * radius * height;
    return volume;
}
int main() {
    float radius, height;
    cout <<"Enter radius of cylinder:";
    cin >> radius;
    cout <<"Enter height of cylinder:";
    cin >> height; 
    
    float volume =findVolume(radius, height);
    cout <<"volume of cylinder =" << volume << endl;
    return 0;
}
    