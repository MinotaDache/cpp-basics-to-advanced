// Do While

/*
A do...while loop runs at least once, then checks the condition.

it executes the code at least once inside the carly bracket and do it again in the loop if the 
condition is true.

“Do it first, then check”

do...while loop runs the code at least once, then repeats while condition is true
*/
#include <iostream>

using namespace std;

int main(){

int choice;

/*
    do {
        cout << "1. Start\n2. Exit\n";
        cin >> choice;
    } while (choice != 2);
*/

/*
    string password;

    do
    {
        cout << "Please Enter the Password?" << endl;
        cin >> password ;
        if(password !="admin123"){
            cout<<"wrong password, try again" << endl;
        }
    } while (password != "admin123");
    cout << "Access Granted!\n" <<endl; // this will be executed when the loop finishes 
*/



    string password;
    int attempts =0;

    do
    {
        cout << "Please Enter Password?"<< endl;
        cin >> password;
        attempts++;
        if(password=="admin123"){
            cout<<"Access Granted!" << endl;
            break;
        }
        cout<<"Wrong Password!\n";
    } while (attempts < 3);

    if(attempts== 3 & password != "admin123"){
        cout<< "Too many attempts. Access Denied!\n";
    }
    
    return 0;
}