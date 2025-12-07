//write a program to assigned values to three variables at the time of declaration.Print it on the screen.
#include <iostream>

using namespace std;

void exchange(int &a, int &b)
{
    int temp;
     temp=a;
    a=b;
    b=temp;
    
}
int main()
{
    int x=12,y=15;
    cout<<"Value before exchange\n";
    cout<<"x= "<<x<<"\ny= "<<y;
    exchange(x,y);
     cout<<"\nValue after exchange\n";
    cout<<"x= "<<x<<"\ny= "<<y;

    return 0;
}