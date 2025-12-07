//write a program to find displacement
#include <iostream>
using namespace std;
int computeS(int vi,int t,int a) {
    int s = (vi * t ) +  ( a * t * t) /2;
    return s; 
}
int main(){
    int vi, t, a, s;
    vi = 5;
    a = 6;
    t = 7;
    s = computeS(vi, a, t);
    cout <<"initial velocity =" << vi << endl;
    cout <<"acceleration =" << a << endl;
    cout <<"time =" << t << endl;
    cout <<"Displacement =" << s << endl;
    return 0;
}