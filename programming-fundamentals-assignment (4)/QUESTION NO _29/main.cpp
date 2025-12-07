//Write a program to print a message if the value of variable "n" is greater than hundred,otherwise ignore the statement.
#include <iostream>
using namespace std;
int main(){
    int n;
    cout <<"Enter an integer :";
    cin >>n;
    if(n > 100){
        cout <<"n is greater than hundred";
         }
         else {
         cout <<"n is not greater than hundred";
         }
         return 0;
         
}