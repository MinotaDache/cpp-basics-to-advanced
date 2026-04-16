//Conditions
#include <iostream>

using namespace std;

/*
Conditions 
== equality test
!= not equal
< less than
> greater than
<= less than or equal to
>= greater than orequal to
*/

int main(){

    int value1 = 9;
    int value2 =4;

    if (value1 >= 10){
        cout << "Condition 1: true"<<endl ;
    } else{
        cout << "Condition 1: false" << endl;
    }

    if (value1 == 7 && value2 == 4){
        cout << "Condition 2: true"<<endl ;
    } else{
        cout << "Condition 2: false" << endl;
    }

    if (value1 == 10 || value2 == 4){
        cout << "Condition 2: true"<<endl ;
    } else{
        cout << "Condition 2: false" << endl;
    }

    if ((value2 == 10 && value1 == 4) || value1 < 11){
        cout << "Condition 2: true"<<endl ;
    } else{
        cout << "Condition 2: false" << endl;
    }

    bool condition_1= (value2!= 9) && (value1 ==9);
    cout<< condition_1 << endl;
    bool condition_2 = value1 < 10;
    cout << condition_2 << endl;

    if (condition_1 || condition_2){
        cout << "condtion 5: true" << endl;
    } else{
        cout<< "condition 5: false" << endl;
    }
    return 0;
}