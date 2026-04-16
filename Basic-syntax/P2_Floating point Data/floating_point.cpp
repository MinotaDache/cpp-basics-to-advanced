//Floating Point Types - data types with decimal points.
#include <iostream>
#include <iomanip>  // input-output manipulation 

using namespace std;

int main(){
    float fvalue = 123.456789;

    cout<< setprecision(20) << fvalue << endl;  // fixed shows numbers normally
    //cout<< scientific << fvalue << endl; // scientific shows numbers using powers of 10 (e format) 

    double dvalue= 123.456789;
    cout<< setprecision(20) << dvalue << endl;

    long double ldvalue= 123.456789;
    cout<< setprecision(20) << ldvalue << endl;

    //what is size of float?
    cout << sizeof(float) << endl;
    cout << sizeof(double) << endl;
    return 0;
}