//Switch 
/*
It’s used to choose one option from many based on a value.
menu options
fixed choices
integer/char values


✔ Exact match only(==).....No <, >, !=

switch compares using equality (==), checking the variable against each case value until it finds a match.
*/
#include <iostream>

using namespace std;

int main(){

    cout<<"Please enter number of the day?" << endl;
    int day;
    cin >> day;

    switch (day)
    {
        /*
        Compare with cases:

        day == 1 ❌ false
        */
       /*
       Day 1- Monday
       Day 2- Tuesday
       Day 3- Wedensday
       Day 4- Thursday
       Day 5- Friday
       Day 6- Saturday
       Day 7- Sunday
       */
    case 1:
        cout<<"The Day is Monday"<< " "<< endl;
        break;

        /*'
        Compare with cases:
        day == 1 ❌ false
        */
    case 2:
        cout<<"The Day is Tuesday"<< " "<< endl;
        break;
    case 5:
        cout<<"The Day is Friday"<< " "<< endl;
        break;
    case 7:
        cout<<"The Day is Sunday"<< " "<< endl;
        break;


    default:
        cout<<"Its not in week Day "<< " "<< endl;
        break;
    }


    return 0;
}