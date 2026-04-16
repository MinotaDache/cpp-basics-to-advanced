//if - Else if statement

#include <iostream>

using namespace std;

int main(){

    cout << "1. \tAdd new record." << endl;
    cout << "2. \tDelete record." << endl;
    cout << "3. \tView record." << endl;
    cout << "4. \tSearch record." << endl;
    cout << "5. \tQuitting." << endl;

    cout << " Enter your selections: " << flush;
    int value;
    cin >> value;

    if(value == 1){
        cout<<"Add new record..." << endl;
    } else if(value == 2){
        cout<<"Delete record."<< endl;
    } else if(value == 3){
        cout<<"View record."<< endl;
    } else if(value == 4){
        cout<<"Search record."<< endl;
    } else if(value == 5){
        cout<<"Quitting."<< endl;
    }
    return 0;
}