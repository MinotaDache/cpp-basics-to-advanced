//Multidimential arrays in C++
/*
A 2D array is like a table (rows × columns)
arr[row][column]
      Col0  Col1  Col2
Row0   1     2     3
Row1   4     5     6
Row2   7     8     9
*/

#include <iostream>

using namespace std;

int main(){

    string animals[2][3]={
        {"fox", "dog", "cat"},
        {"mouse", "squirrel","parrot"}
    };


    for(int i = 0; i < 2 ; i++)
    {
        for(int j=0; j<3; j++){
            cout<< animals[i][j] <<" "<< flush;
        }
        cout << endl;
    }
    
        cout << animals[1][2]<< endl;

    return 0;
}