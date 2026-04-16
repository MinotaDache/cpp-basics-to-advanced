//Arrays -list of data
/*
An array is a collection of multiple values stored in one variable.
for example when using variables like int we store a single value.
int a = 10;
int b = 20;
int c = 30;

instead of this we could store it in an array using a single variable for 3 distinict variables.
int arr[3] = {10, 20, 30}; //its like a row of box, which creates an array of size 3.
int arr[] = {1, 2, 3};  // size auto-detected
*/
#include <iostream>

using namespace std;

/*
// size auto-detected, array is declared (int arr[]) and initialized i.e. {1,2,3} values are already assigned.
int main(){

    int arr[] = {1,3,6};

    cout<<"Frist Element: "<< arr[0]<< endl;
    cout<<"Second Element: "<< arr[1]<< endl;
    cout<<"Second Element: "<< arr[3]<< endl;

    return 0;
}

*/

// array of certain size, are used when we only declare an array and later assign the values.
int main(){

    int mint[5];
    mint[0]= 10;
    mint[1]= 30;
    mint[2]= 60;
    mint[3]= 25;
    mint[4]= 95;

    cout<< mint[5] <<endl;
    //let us loop through and print
    for (int i = 0; i < 5; i++)
    {
    cout<<"The data list: "<< mint[i]<< endl;
    }

    return 0;
}