//Sizeof operator 
#include <iostream>

using namespace std;

int main(){

   //string password = "hello";

    //int value =20422;


    string animals[][3]={
        {"fox", "dog", "cat"},
        {"mouse", "squirrel","parrot"}
    };


    //int arr[]={1,3,4,5};


    for (unsigned int i = 0; i < sizeof(animals)/sizeof(animals[0]); i++)
    {
        for (int j = 0; j < sizeof(animals[0])/sizeof(string); j++)
        {
            cout<< animals[i][j]<< " "<< flush;
        }
        
        cout<< endl;
    }

    //cout << endl;



    cout<< sizeof(animals[0]) << endl;
    //cout<< sizeof(arr) << endl;
    //cout<< sizeof(string) << " "<< password << endl;


    return 0;
}