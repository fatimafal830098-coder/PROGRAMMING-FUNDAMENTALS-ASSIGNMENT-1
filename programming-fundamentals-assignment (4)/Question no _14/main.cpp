//Write a program to convert millimeters into inches and print the result on the screen.(1 inch = 25.4 mm)
#include <iostream>
using namespace std;
float convertInches(float millimeters) {
   float inch = millimeters /25.4;
    return inch;
}
int main() {
    float inches, millimeters;
    cout <<"Enter length in millimeters :";
    cin >> millimeters;
    inches = convertInches(millimeters);
    cout <<"Length in inches :" << inches << endl;
    return 0;
}