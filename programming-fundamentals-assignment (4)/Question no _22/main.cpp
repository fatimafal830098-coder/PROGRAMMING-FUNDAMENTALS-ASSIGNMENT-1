//Write a program to input name, age, gender, height of a student and print the data of the student on the screen.
#include <iostream>
#include <string>
using namespace std;
void studentData(string name, float age, string gender, double height) {
    cout <<"name :" << name << endl;
    cout <<"age :" << age << endl;
    cout <<"gender :" << gender << endl;
    cout <<"height :" << height << endl;
}
int main() {
    string name;
    float age;
    string gender;
    double height;
cout <<"Enter student's name :";
getline(cin, name);
cout <<"Enter student's age :";
cin >> age;
cin.ignore();
cout <<"Enter student's gender :";
getline(cin, gender);
cout <<"Enter student's height :";
cin >> height;
studentData(name, age, gender, height);
return 0;
}

