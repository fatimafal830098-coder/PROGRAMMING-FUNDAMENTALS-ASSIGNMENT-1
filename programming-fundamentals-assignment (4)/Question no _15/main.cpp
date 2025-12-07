//Write a program to interchange values of two variables.
#include <iostream>
using namespace std;
void interchange(int &a,int &b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
}
int main() {
    int x = 2,y =3;
    cout <<"before interchange :" << endl;
    cout <<"x =" << x << endl;
    cout <<"y =" << y << endl;
    interchange(x, y);
    cout<<"after interchange :" << endl;
    cout <<"x =" << x << endl;
    cout <<"y =" << y << endl;
    return 0; 
}