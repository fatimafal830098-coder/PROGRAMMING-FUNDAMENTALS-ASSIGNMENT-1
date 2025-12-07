//Wrire a program to get temperature in Farenheit. Convert the temperature to celcius degrees by using the formula.
//              C = 5/9(f - 32)
#include <iostream>
using namespace std;
float convertCelcius(float temperatureinfarenheit) {
   float Celcius = 5.0/9.0 * (temperatureinfarenheit - 32);
    return Celcius;
}
int main() {
    float farenheit;
    cout <<"Enter temperatureinfarenheit:";
    cin >> farenheit;
   float celcius =convertCelcius(farenheit);
    cout <<"Celcius =" << celcius << endl;
    return 0;
}