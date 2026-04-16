// IF - ELSE statemnet 

#include <iostream>

using namespace std;

int main(){

    cout << "1. \tAdd new record." << endl;
    cout << "2. \tDelete record." << endl;
    cout << "3. \tView record." << endl;
    cout << "4. \tSearch record." << endl;
    cout << "5. \tQuit." << endl;

    cout << " Enter your selections: " << flush;
    int value;
    cin >> value;

    if(value < 3){

        cout << "Insufficient privilages to use these menu options."<< endl;

        //cout << "Application quitting..." << endl;

    } else{

        cout << "Privilage level sufficient >" << endl;
    }

    if(value == 5){
        cout << "Application quitting..." << endl;
    } else{
        cout << "Not quitting..." << endl;
    }

    return 0;
}