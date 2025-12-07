//Write a program to get roll no. of a student and marks obtained in three subject Programming Fundamentals,Introduction to Computingand Computer Graphics.Calculate the total and average.Each subject has a maximum of hundred marks.
#include <iostream>
using namespace std;
int calTotal(int pf,int ic,int cg) {
    return  pf + ic + cg;
}
    float calAverage(float pf, float ic, float cg) {
        return (pf + ic + cg)/3.0;
}
int main() {
    int rollno;
    int pf, ic, cg;
    int total;
    float average;
     cout <<"Enter Roll no:" <<endl;
    cin >> rollno;
    cout <<"Enter marks in pf:" <<endl;
    cin >> pf;
    cout <<"Enter marks in ic:" <<endl;
    cin >> ic;
    cout <<"enter marks in cg:" <<endl;
    cin >> cg;
    total =calTotal(pf, ic, cg);
    average =calAverage(pf, ic, cg);
    
    cout <<"total =" << total << endl;
    cout <<"average =" << average << endl;
    return 0;
}

