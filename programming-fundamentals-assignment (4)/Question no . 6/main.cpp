//Write a program to get age in years of a person.Calculate the age in months and print the age in months.
#include <iostream>
using namespace std;
int calculateMonths(int years) {
    int months = years * 12;
    return months;
}
int main() {
    int ageinyears;
    cout <<"enter your age in years:";
    cin >> ageinyears;
    int ageinMonths = calculateMonths(ageinyears);
    cout <<"your age in months:" << ageinMonths << endl;
    return 0;
}