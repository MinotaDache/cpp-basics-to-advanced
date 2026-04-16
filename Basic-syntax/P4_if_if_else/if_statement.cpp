// if statement 

#include <iostream>

using namespace std;

int main(){
    string password = "hello";

    cout << "Enter your password > " << flush;

    string input;
    cin>> input ;
    
    //to check weather our input matches with the password or not we must use if statement 
    //cout <<"'" << input <<"'"<< endl;

    if(input == password){    //in the round bracket goes conditional experssion 

        //if the condition in round bracket is met, then statements inside carly bracket
        cout << "Password Accepted." << endl;

    }

    if(input != password){
        cout << "Password is incorrect.Try again!" << endl;
    }

    return 0;
}