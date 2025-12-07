//Write a program to assign a value 3 to "int " type variables a, b and c using multiple assignment statement.Calculate the product of these numbers.
#include <iostream>
using namespace std;
int calculateProduct(int a,int b,int c) {
   int product = a * b * c;
    return product;
}
int main() {
    int  a, b, c;
    a = b = c = 3;
    int product = calculateProduct(a,b,c);
    cout <<"the product is =" << product << endl;
    return 0;
}