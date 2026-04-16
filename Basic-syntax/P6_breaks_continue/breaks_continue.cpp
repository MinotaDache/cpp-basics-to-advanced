// Breaks and Continue

/*
these are very important control statements in C++.

Break- stops the loop immediately.
its like “Stop working when boss says stop”

continue  - Skips current iteration and goes to next
skip current step only...like skip this work bro.
*/
#include <iostream>

using namespace std;


// Break

/*
int main(){

    for(int i=1; i<=5;i++){
        cout << "Test break! " << i << endl;
        if(i==3){
            break;
        }
        cout<< "the loop continues.." << endl;
    }
    cout<<"We are done!"<< endl;

    return 0;
}
*/

// continue 

/*
int main(){

    for(int i=1; i<=5;i++){
        cout << "Test break! " << i << endl;
        if(i==3){
            continue;
        }
        cout<< "the loop continues.." << i << endl;
    }
    cout<<"We are done!"<< endl;

    return 0;
}

*/

int main(){
    const string password="admin123";
    string input;
    do
    {
        cout<<"Enter password please?" << endl;
        cin >> input;

        if(input==password){
            break;
        }else{
            cout<<"Incorrect Password. Access Denied"<< endl;
        }

    } while (true);

    cout<< "Access Granted..." << endl;
    cout<< "Logged in" << endl;
    


}