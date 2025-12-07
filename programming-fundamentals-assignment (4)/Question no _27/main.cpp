//Write a program to input time in hours ,minutes,and seconds.Convert time into seconds and print the result on the screennn
#include <iostream>
using namespace std;
int main (){
    int totalseconds,hours,minutes,seconds;
    cout <<"Enter time in hours :" <<endl;
    cin>>hours;
    cout <<"Enter time in minutes :" <<endl;
    cin>>minutes;
    cout <<"enter timr in seconds :" <<endl;
    cin >>seconds;
    totalseconds = hours*3600 +minutes *60 +seconds;
    cout <<"Total time in seconds :" <<totalseconds <<endl;
    return 0;
    
}