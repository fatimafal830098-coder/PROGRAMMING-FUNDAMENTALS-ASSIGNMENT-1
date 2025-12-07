//write a program to input marks of five subjects of a student.Calculate the total and average marks.(Each subject has weight of hundred marks.)
#include <iostream>
using namespace std;
int main(){
int sub1,sub2,sub3,sub4,sub5,total;
float average;
cout<<"Enter marks of 1st subject:";
cin>>sub1;
cout<<"Enter marks of 2nd subject:";
cin>>sub2;
cout<<"Enter marks of 3rd subject:";
cin>>sub3;
cout<<"Enter marks of 4th subject:";
cin>>sub4;
cout<<"Enter marks of 5th subject:";
cin>>sub5;
total =sub1+sub2+sub3+sub4+sub5;
average =sub1+sub2+sub3+sub4+sub5/5.0;
cout <<"total marks is : "<<total <<endl;
cout <<"average marks is :"<<average <<endl;
return 0;
}

