//Write a program to assign your age in a variable and find the age in months and days.
#include <iostream>
using namespace std;
int ageInMonths(int years) {
int ageInMonths =years *12;
return ageInMonths;
}
int ageInDays(int years) {
int ageInDays = years * 365;
return ageInDays;
}
int main() {
    int ageYears, months, days;
    ageYears =25;
    months =ageInMonths(ageYears);
    days =ageInDays(ageYears);
    cout <<"age in months =" << months << endl;
    cout <<"age in days ="<< days << endl;
    return 0;
}