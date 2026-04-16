// For Loop
/*

A for loop is used when you know how many times you want to repeat something.
baic Syntax:
for (initialization; condition; update) {
    // code to repeat


Start → begin counting
Condition → when to stop
Update → move to next step

real life analogy :-
-“Do 10 push-ups”
-count down rocket launch 
}


*/
#include <iostream>

using namespace std;

int main(){
    for ( int i=10; i>=1;i--)
    {
        cout<< "Hello! " <<i<< endl;
    }
    cout << "Rocket lift-off"<< endl;
    
}