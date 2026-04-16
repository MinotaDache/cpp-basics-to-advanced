// While Loop
#include <iostream>

using namespace std;

int main(){


    // we need to specify a counter so that we will not have infinte output like that of below.
/*
A while loop repeats code as long as a condition is true. example:-
    while (true)
    {
        cout<<"Yes , test loop"<< endl;
    }
        output :
Yes , test loop
Yes , test loop
Yes , test loop
Yes , test loop
Yes , test loop
Yes , test loop ...infinte times
*/  

    int i =0;
    while (i <= 5)
    {
        cout<< "Number- "<<i << endl;
        i++;   //with out increment it will become infinte loop
    }

    int password ;
    while(password != 1234)
    {
        cout <<" Enter Password" << endl;
        cin>> password;
    }
   

    return 0;
}