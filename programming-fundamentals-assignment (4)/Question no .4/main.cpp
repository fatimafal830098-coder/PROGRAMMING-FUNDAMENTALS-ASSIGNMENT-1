//Write a program to assign the numeriac value to variable year.Calculate the number of months and print on screen.
#include <iostream>
using namespace std;
int calculateMonths(int year){
    int months = 12 * year;
    return months;
}
int main() {
    int year = 21;
    cout <<"years:" << year << endl;
    int months = calculateMonths(year);
    cout <<"number of months:" << months << endl;
    return 0;
}